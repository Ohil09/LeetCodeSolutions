# Write your MySQL query statement below
select e.name , b.bonus from employee e LEFT JOIN bonus b on e.empID = b.empID WHERE b.bonus < 1000 OR b.bonus IS NULL;