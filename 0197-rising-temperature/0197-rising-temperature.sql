SELECT w.id
FROM Weather AS w
JOIN Weather AS we
  ON DATEDIFF(w.recordDate, we.recordDate) = 1
WHERE w.temperature > we.temperature;