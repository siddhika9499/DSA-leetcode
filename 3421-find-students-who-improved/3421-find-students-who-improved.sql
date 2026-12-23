# Write your MySQL query statement below
WITH ranked AS (
    SELECT *,
           ROW_NUMBER() OVER (
               PARTITION BY student_id, subject
               ORDER BY exam_date
           ) AS rn1,
           ROW_NUMBER() OVER (
               PARTITION BY student_id, subject
               ORDER BY exam_date DESC
           ) AS rn2
    FROM Scores
),
first_last AS (
    SELECT student_id, subject,
           MAX(CASE WHEN rn1 = 1 THEN score END) AS first_score,
           MAX(CASE WHEN rn2 = 1 THEN score END) AS latest_score
    FROM ranked
    GROUP BY student_id, subject
)
SELECT student_id, subject, first_score, latest_score
FROM first_last
WHERE latest_score > first_score
ORDER BY student_id, subject;