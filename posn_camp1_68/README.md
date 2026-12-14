# POSN Informatics Olympiad Camp 1, 2025
A collection of practice problems from POSN Camp 1, 2025: each folder holds the problem statement (PDF), a C++ solution and a Thai editorial that explains the idea step by step.

**My role:** Assistant Instructor. Mentored students and created practice problems

## Context
ผู้เข้าค่ายเป็นนักเรียนมัธยมที่เพิ่งเริ่มเรียนการแข่งขันโปรแกรมมิ่ง ยังไม่ได้เรียน Big-O เฉลยจึงอธิบายความเร็วด้วยคำพูดและจำนวนขั้นโดยประมาณ (ยกเว้นอัลกอริทึมพื้นฐานที่มีชื่อ เช่น sieve of Eratosthenes) โจทย์ชุดนี้เป็นโจทย์ฝึกทบทวนเรื่องพื้นฐาน เช่น เศษจากการหาร คณิตศาสตร์พื้นฐานและการประยุกต์ (เช่น logarithm) prefix sums และ XOR

## How to use
1. เปิดไฟล์ PDF ในโฟลเดอร์ของข้อนั้นเพื่ออ่านโจทย์ แล้วลองคิดและเขียนเองก่อน
2. อ่าน `editorial.md` เพื่อดูแนวคิด วิธีที่ผ่านแต่ละ subtask และกรณีขอบ (edge case)
3. ดูไฟล์ `.cpp` เป็นตัวอย่างโค้ดเฉลย

## Problems
| Folder | Title | My role | Topic | Subtasks (points) | Editorial |
|---|---|---|---|---|
| `aether` | The Aether | prefix sums, binary search, greedy | T <= 1000 (40), ทั้งหมด (60) | [editorial.md](aether/editorial.md) |
| `doubling` | Doubling | doubling, เปรียบเทียบระยะห่าง | 1 subtask (100) | [editorial.md](doubling/editorial.md) |
| `factorial` | Factorial Digits | logarithm, prefix sums | N <= 20 (30), ทั้งหมด (70) | [editorial.md](factorial/editorial.md) |
| `prime_average` | Prime Average | sieve of Eratosthenes, prefix sums | T <= 100 (40), ทั้งหมด (60) | [editorial.md](prime_average/editorial.md) |
| `sharkvswood` | ฉลามเทพซ่ากับขอนไม้สุดน่ากลัว | คณิตศาสตร์ (case analysis) | N <= 10 (20), ทั้งหมด (80) | [editorial.md](sharkvswood/editorial.md) |
| `trisum` | Triangle sum | สูตรคณิตศาสตร์, modulo | N <= 5000 (40), ทั้งหมด (60) | [editorial.md](trisum/editorial.md) |
| `twin_stars` | Twin Stars | XOR | N <= 1000 (30), ทั้งหมด (70) | [editorial.md](twin_stars/editorial.md) |
| `weird_pattern` | Weird Pattern | พิมพ์รูปแบบด้วย nested loops | K = 1 (20), ทั้งหมด (80) | [editorial.md](weird_pattern/editorial.md) |

## Notes
- โจทย์ (ไฟล์ PDF) เขียนเป็นภาษาไทย
- ไม่ได้เผยแพร่ชุดข้อมูลทดสอบ (test cases)
- เฉลย (editorial) ร่างด้วยความช่วยเหลือจาก AI และผมเป็นผู้ตรวจทาน
- หัวข้อ Notes ในเฉลยแต่ละข้อบันทึกจุดที่โจทย์ไม่ชัดเจนหรือขัดกันเอง

## Terms used in the Thai text
subtask = subtask, ข้อจำกัด = constraints, เวลาจำกัด = time limit, กรณีขอบ = edge case, ตัวเลขล้น = overflow, วิธีลองทุกกรณี = brute force, เศษจากการหาร = modulo, ขั้น = approximate number of steps
