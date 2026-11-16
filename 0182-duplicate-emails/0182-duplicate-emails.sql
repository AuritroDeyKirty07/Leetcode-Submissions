# Write your MySQL query statement below
SELECT email AS Email from Person group by email HAVING count(email)>1;