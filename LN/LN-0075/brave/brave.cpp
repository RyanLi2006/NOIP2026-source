#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node
{
	int place,attack,def=0;
};
int c,t;
int cmp(node x,node y)
{
	return x.place<y.place;
}
node enemy[500005];
int pre[500005],need[500005],over0[500005],tot=0;
int erfen(int l,int r,int at,int pl,int ti)//pl start place
{
	if(l==r) return pre[l]+at;
	int m=(l+r+1)/2;
	if(enemy[m].place-pl>ti)
	{
		return erfen(l,m-1,at,pl,ti);
	}
	else
	{
		return erfen(m,r,at,pl,ti);
	}
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>enemy[i].attack;
		for(int i=1;i<=n;i++) cin>>enemy[i].place;
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++)
			{
				pre[i]=pre[i-1]+enemy[i].attack;
				need[i]=max(0LL,enemy[i].attack-pre[i-1]);//can prove need>=0 less than 100
				if(need[i]>0) over0[++tot]=i;
			}
			while(q--)
			{
				int at,pl,ti;
				cin>>at>>pl>>ti;
				int dxg=1;
				for(int i=1;i<=tot;i++)
				{
					if(need[over0[i]]>at&&enemy[over0[i]].place-pl<=ti)
					{
						cout<<pre[over0[i]-1]+at<<" ";
						dxg=0;
						break;
					}
					else if(need[over0[i]]>at)
					{
						cout<<erfen(1,n,at,pl,ti)<<" ";
						dxg=0;
						break;
					}
				}
				if(dxg) cout<<erfen(1,n,at,pl,ti)<<" ";
			}
			continue;
		}
		sort(enemy+1,enemy+n+1,cmp);
		while(q--)
		{
			int at,pl,ti;
			cin>>at>>pl>>ti;
			int nowto=-1,lst=1,op=1;
			for(int i=1;i<=n;i++)
			{
				if(enemy[i].place>pl)
				{
					nowto=i;
					//cout<<"nowto:"<<nowto<<" ";
					break;
				}
			}
			while(1)
			{
				if(nowto<=0||nowto>n) break;
				if(op==1)
				{
					if(ti<enemy[nowto].place-pl) break;
					else ti-=enemy[nowto].place-pl,pl=enemy[nowto].place;
					
					//cout<<"at:"<<at<<" "<<"enemy:"<<enemy[nowto].attack<<" ";
					
					if(at>=enemy[nowto].attack)
					{
						at+=enemy[nowto].attack;
						enemy[nowto].def=1;
						while(enemy[nowto].def) nowto++;
						
						//cout<<"nowto:"<<nowto<<" ";
						
						if(nowto>n) break;
						lst=1;
					}
					else
					{
						if(lst==-1) break;
						op=-1,lst=-1;
						nowto--;
						while(enemy[nowto].def) nowto--;
						
						//cout<<"nowto:"<<nowto<<" ";
						
						if(nowto<=0) break;
					}
				}
				else
				{
					if(ti<pl-enemy[nowto].place) break;
					else ti-=pl-enemy[nowto].place,pl=enemy[nowto].place;
					
					//cout<<"at:"<<at<<" "<<"enemy:"<<enemy[nowto].attack<<" ";
					
					if(at>=enemy[nowto].attack)
					{
						at+=enemy[nowto].attack;
						enemy[nowto].def=1;
						while(enemy[nowto].def) nowto--;
						if(nowto<=0) break;
						lst=1;
					}
					else
					{
						if(lst==-1) break;
						op=1,lst=-1;
						nowto++;
						while(enemy[nowto].def) nowto++;
						if(nowto>n) break;
					}
				}
			}
			for(int i=1;i<=n;i++) enemy[i].def=0;
			cout<<at<<" ";
		}
		cout<<endl;
		for(int i=1;i<=n;i++)
		{
			enemy[i].attack=0,enemy[i].def=0,enemy[i].place=0;
			pre[i]=0,need[i]=0,over0[i]=0,tot=0;
		}
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

6 6
362923622 753244496 170020887 257375725 978856287 192068333
-622210924 -622210918 -622210916 -622210914 -622210913 -622210910
568585667 -622210942 16
792791472 -622210915 41
854195413 -622210928 489
259979758 -622210917 369
863780141 -622210892 266
907677565 -622210936 22

6 6
14 25 27 4 22 25
-849512985 -283816564 -194596995 -130059696 63664874 920763053
16 -295006675 562249888290405
23 -270534481 116354760003097
7 -3731414 151505999864944
13 -547699086 169134306881973
15 -624253996 997396170515679
19 -559123322 925458783659487
*/
