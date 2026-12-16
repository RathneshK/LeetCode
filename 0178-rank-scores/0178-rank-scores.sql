# Write your MySQL query statement below
SELECT S.score, COUNT(S1.score) AS `rank`
FROM Scores S, (SELECT DISTINCT score FROM Scores) S1
WHERE S.score <= S1.score
GROUP BY S.id
ORDER BY S.score DESC;