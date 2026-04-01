# LKP '18 Contest 2 P1 - Food Lines 

After many years of continuous warfare, the country of Collea was left in shambles. This has caused food shortages and famines all across the country. In an attempt to distribute the little
food that was produced and prevent food hoarding, the Collean government limited the amount of food that any one person can buy. Soon, Collean citizens are forced to wait in long
lines in order to obtain the food they needed. There are currently N such food lines in the city of Lachtin, the ith of which has a; people in it. M people are going to enter one of the lines
in the next hour, where they each enter the shortest line they see. Since Phreia plans to enter the line, she wants to know the length of the line that each person decides to join.

![Food Lines](Food_Lines.png)

## Contraints

- 1 < N < 100
- 1 < 𝑎𝑖 ≤ 100, for i = 1..N
- 1 < M < 100

## input Specification

The first line contains two positive integers, N and M.
The second line contains N positive integers, a1, a2, . .. , aN.

## Output Specification

Print M lines, the ith of which being the length of the line that the ith person joined.

## Sample Input
```
5 3 
2 2 3 3 3
```

## Sample Output
```
2
2
3
```
