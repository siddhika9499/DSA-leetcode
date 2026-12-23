# Write your MySQL query statement below
WITH RECURSIVE org AS (
    SELECT
        employee_id,
        manager_id,
        1 AS level
    FROM Employees
    WHERE manager_id IS NULL

    UNION ALL

    SELECT
        e.employee_id,
        e.manager_id,
        o.level + 1
    FROM Employees e
    JOIN org o
        ON e.manager_id = o.employee_id
),
reports AS (
    SELECT
        employee_id AS manager_id,
        employee_id AS report_id
    FROM Employees

    UNION ALL

    SELECT
        r.manager_id,
        e.employee_id
    FROM reports r
    JOIN Employees e
        ON e.manager_id = r.report_id
),
team AS (
    SELECT
        r.manager_id,
        COUNT(*) - 1 AS team_size,
        SUM(e.salary) AS budget
    FROM reports r
    JOIN Employees e
        ON r.report_id = e.employee_id
    GROUP BY r.manager_id
)
SELECT
    e.employee_id,
    e.employee_name,
    o.level,
    t.team_size,
    t.budget
FROM Employees e
JOIN org o
    ON e.employee_id = o.employee_id
JOIN team t
    ON e.employee_id = t.manager_id
ORDER BY
    o.level,
    t.budget DESC,
    e.employee_name;