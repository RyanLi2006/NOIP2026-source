#include<bits/stdc++.h>
using namespace std;
#define int long long
int mmm,c,t,d[500001],n,q,gjl,x,fx,tim,fi,lll;

struct node{
	int a,z,s,x;
	
}a[500001];

signed main(){
		freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	
	while(t--)
	{
		cin>>n>>q;
		
		for(int i=1;i<=n;i++)
		{
			d[i]=0;
			a[i].a=0;
			a[i].x=0;
			a[i].z=0;
			a[i].s=0;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].z ;
		}
		
		
		cin>>a[1].a ;
		
		
		for(int i=2;i<=n;i++)
		{
			cin>>a[i].a ;
			a[i].s=i-1;
			a[i-1].x=i;
		}
		a[1].s=0;
		a[n].x=0;
		
		for(int i=1;i<=q;i++)
		{
			for(int i=1;i<=n;i++)
		{
			d[i]=0;
		}
		
		lll=0;
			cin>>gjl>>x>>tim;
			
			fi=1;
			fx=1;
			while(fi!=0&&a[fi].a<x)
			{
				fi=a[fi].x;
			}
			
			if(fi==0){
				cout<<gjl<<" ";
				continue;
			}
			
			tim-=a[fi].a-x;
			x=a[fi].a ;
			while(tim>=0&&fi!=0){
			if(d[fi]==1){
				lll=1;
				cout<<gjl<<" ";
				break;
			}			
				if(gjl>=a[fi].z ){
					gjl+=a[fi].z ;
					mmm=a[fi].x;
					a[mmm].s=a[fi].s;
					a[a[fi].s ].x=mmm;
				}
				else{
				d[fi]=1;
				fx=(fx+1)%2 ;
				}
				
				
			if(fx==1){
				fi=a[fi].x;
				tim-=a[fi].a-x;
				x=a[fi].a;
			}
			else{
				fi=a[fi].s;
				tim-=x-a[fi].a;
				x=a[fi].a;
			}
			}
			if(lll==0)
			cout<<gjl<<" ";
		}
		
		cout<<endl;
		
		
	}
	
	
	return 0; 
	
	
}






