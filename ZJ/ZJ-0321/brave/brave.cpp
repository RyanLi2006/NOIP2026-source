#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int c,T,n,q,a[N],x[N];
struct node{
	int a,x;
}s[N];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&s[i].a);
		for(int i=1;i<=n;i++)scanf("%lld",&s[i].x);
		sort(s+1,s+1+n,cmp);
		for(int i=1;i<=n;i++)a[i]=a[i-1]+a[i];
		while(q--)
		{
			
			int b,y,r,to=1;
			scanf("%lld%lld%lld",&b,&y,&r);
			int tp=n+1,ll=1,lr=n;
			while(ll<=lr)
			{
				int mid=(ll+lr)/2;
				if(s[mid].x>=y)tp=mid,lr=mid-1;
				else ll=mid+1;
			}
			r-=s[tp].x-y;
			if(r<0||tp==n+1)
			{
				printf("%lld ",b);
				continue;
			}
			if(b>=s[tp].a)b+=s[tp].a;
			else 
			{
				to=-1;
				r-=s[tp].x-s[tp-1].x;
				if(r<0)
				{
					printf("%lld ",b);
					continue;
				}
				tp=tp-1;
				if(tp==0||b<s[tp].a){
					printf("%lld ",b);
					continue;
				}
				else b+=s[tp].a;
			}
			int L=tp,R=tp;
			for(int i=1;i<=2*n+5&&r;i++)
			{
//				cout<<tp<<" "<<r<<" "<<L<<" "<<R<<endl;;
				if(to==1)
				{
					if(R>=n)break;
					r-=s[R+1].x-s[tp].x;
					if(r<0)break;
					if(b>=s[R+1].a)b+=s[R+1].a,R++,tp=R;
					else to=-1,tp=R+1;
				}
				if(to==-1)
				{
					if(L<=1)break;
					r-=s[tp].x-s[L-1].x;
					if(r<0)break;
					if(b>=s[L-1].a)b+=s[L-1].a,L--,tp=L;
					else to=1,tp=L-1;
				}
			}
			printf("%lld ",b);//cout<<tp;
		}
		printf("\n");
	}
	return 0;
}
/*
0 10
6 6
8 30 1 1 1 1
-6 -4 -2 0 2 4
7 -3 6
*/