# Write your MySQL query statement below
WITH ranked_reviews AS (
    SELECT
        employee_id,
        rating,
        ROW_NUMBER() OVER (
            PARTITION BY employee_id
            ORDER BY review_date DESC
        ) AS rn
    FROM performance_reviews
),
last_three AS (
    SELECT
        employee_id,
        MAX(CASE WHEN rn = 1 THEN rating END) AS latest,
        MAX(CASE WHEN rn = 2 THEN rating END) AS middle_rating,
        MAX(CASE WHEN rn = 3 THEN rating END) AS earliest
    FROM ranked_reviews
    WHERE rn <= 3
    GROUP BY employee_id
    HAVING COUNT(*) = 3
)
SELECT
    e.employee_id,
    e.name,
    (l.latest - l.earliest) AS improvement_score
FROM last_three l
JOIN employees e
    ON l.employee_id = e.employee_id
WHERE
    l.earliest < l.middle_rating
    AND l.middle_rating < l.latest
ORDER BY
    improvement_score DESC,
    e.name;