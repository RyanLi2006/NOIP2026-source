#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t,n,q,cur,L,R,dir; 
ll a[600005],x[600005],b,y,r;
inline ll Solve1(){
	cur=n+1;
	x[n+1]=1e17;
	a[n+1]=1e17;
	dir=1;
	for(int i=1;i<=n;i++){
		if(x[i]>y){
			cur=i;
			break;
		}
	}
	L=cur-1,R=cur;
	int LL=0,LR=0;
	while(r>0){
		r-=abs(x[cur]-y);
		if(r<0)break;
		y=x[cur];
		if(b>=a[cur]){
			b+=a[cur];
			if(dir)cur=++R;
			else cur=--L;
		}
		else {
			dir^=1;
			if(!dir){
				if(LR==R)break;
				LR=R;
				cur=L;	
			}
			else{
				if(LL==L)break;
				LL=L;
				cur=R;
			}
		}
		if(cur<1||cur>n)break;
	}
	return b;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			cout<<Solve1();
			if(q!=0)cout<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
fc brave.out brave3.ans
0 1
3 6
1 1 1
999999976 999999983 999999990
10 999999991 2147483647
10 999999991 2147483648
10 999999991 2147483649
10 999999991 1000000000000000
11 999999991 1
11 999999991 1000
*/
