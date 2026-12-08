select s.student_id, s.student_name,b.subject_name ,count(E.subject_name) as attended_exams
from Students as s
cross join subjects as b
left join Examinations  as E
on E.student_id= s.student_id and E.subject_name=b.subject_name
group by student_id, student_name, subject_name
order by s.student_id ,
 b.subject_name;