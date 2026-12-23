# Write your MySQL query statement below
WITH first_positive AS (
    SELECT
        patient_id,
        MIN(test_date) AS positive_date
    FROM covid_tests
    WHERE result = 'Positive'
    GROUP BY patient_id
),
first_negative AS (
    SELECT
        p.patient_id,
        p.positive_date,
        MIN(c.test_date) AS negative_date
    FROM first_positive p
    JOIN covid_tests c
        ON p.patient_id = c.patient_id
        AND c.result = 'Negative'
        AND c.test_date > p.positive_date
    GROUP BY p.patient_id, p.positive_date
)
SELECT
    p.patient_id,
    p.patient_name,
    p.age,
    DATEDIFF(n.negative_date, n.positive_date)
        AS recovery_time
FROM first_negative n
JOIN patients p
    ON n.patient_id = p.patient_id
ORDER BY
    recovery_time,
    p.patient_name;