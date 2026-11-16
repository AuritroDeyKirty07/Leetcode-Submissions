# Write your MySQL query statement below
SELECT e1.name AS Employee from Employee e1 INNER JOIN Employee e2 ON e1.managerId = e2.Id WHERE e2.salary < e1.salary;