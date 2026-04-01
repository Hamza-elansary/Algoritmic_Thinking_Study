#include <stdio.h>

#define MAX_LINES 100
int shortest_line_index(int lines[], int n)
{
	int smallest;
	int i;
	
	smallest = 0;
	i = 0;
	
	
	while(i < n)
	{
		if(lines[i] < lines[smallest])
		{
			smallest = i;
		}
		i++;
	}
	return (smallest);
}
void solve(int lines[], int n , int m)
{
	int i = 0;
	int index;
	while(i < m)
	{
		index = shortest_line_index(lines,n);
		printf("%d", lines[index]);
		printf("\n");
		lines[index] += 1 ;
		i++;
	}
}
int main(void)
{
	int lines[MAX_LINES];
	int m , n, i;

	i = 0;
	scanf("%d%d",&n, &m);
	while(i < n)
	{
		scanf("%d",&lines[i]);
		i++;
	}
	printf("\n");
	solve(lines, n, m);
}
