# Write your MySQL query statement below
select n.name, b.bonus
from Employee n
LEFT JOIN Bonus b
ON n.empId = b.empId
where b.bonus < 1000
OR b.empId is NULL