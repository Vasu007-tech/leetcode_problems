# Write your MySQL query statement below
select ac.machine_id, ROUND(AVG(ac.timestamp - a.timestamp), 3) AS processing_time from activity as a join activity as ac on a.machine_id = ac.machine_id  and a.process_id = ac.process_id and a.activity_type = 'start' and ac.activity_type='end' 
group by a.machine_id