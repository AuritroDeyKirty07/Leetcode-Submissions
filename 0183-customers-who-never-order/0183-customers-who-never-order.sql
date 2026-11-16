# Write your MySQL query statement below
SELECT name AS Customers from Customers where id NOT IN (SELECT Customers.id from Customers INNER JOIN Orders ON Customers.id=Orders.customerId);