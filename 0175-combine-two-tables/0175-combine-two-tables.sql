# Write your MySQL query statement below
select p.firstName, p.lastName,  a.city, a.state FROM person p LEFT JOIN address a ON p.personId = a.personId;