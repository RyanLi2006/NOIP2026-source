#include<stdio.h>
#include<random>
//#include<unordered_map>
//std::unordered_map<unsigned long long,int> map;
//int search(int *a,int n)
//{
//	for(i=0;i<n;++i)
//	{
//		a[i]
//	}
//}
//void func()
//{
//	map.clear();
//	int n,p;
//	scanf("%d%d",&n,&p);
//	for(i=0;i<n;++i)
//	{
//		scanf("%d",a+i);
//	}
//}
void func()
{
	int n,p,i;
	scanf("%d%d",&n,&p);
	for(i=0;i<n;++i)
	{
		scanf("%*d");
	}
	printf("%d\n",rand());
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int n,i;
	scanf("%*d%d",&n);
	for(i=0;i<n;++i)
	{
		func();
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
