# Write your MySQL query statement below
SELECT(SELECT DISTINCT(salary) FROM Employee where salary< (SELECT MAX(Salary) FROM Employee) order by salary DESC LIMIT 1) AS SecondHighestSalary;