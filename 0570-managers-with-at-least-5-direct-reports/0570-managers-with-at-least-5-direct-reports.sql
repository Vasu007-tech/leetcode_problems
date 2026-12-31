# Write your MySQL query statement below
select name from employee as em join(
select managerid,count(managerid) as managercount 
from employee 
group by managerid) as e
on em.id = e.managerid
where e.managercount>=5