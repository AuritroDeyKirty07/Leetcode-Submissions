# Write your MySQL query statement below
SELECT p.project_id, ROUND(AVG(experience_years), 2) AS average_years from Project p JOIN Employee ON p.employee_id=Employee.employee_id group by p.project_id;