#include<bits/stdc++.h>
/*
0 2
6 6
8 1 1 1 1 1
-6 -4 -2 0 2 4
6 1000000000 1
6 1000000000 1
6 1000000000 2
5 1000000000 1000
6 1000000000 1000
7 1000000000 1000
6 6
30 1 1 1 1 1
-6 -4 -2 0 2 4
25 -840153759 1
25 -840153759 1
25 -840153759 2
24 -840153759 1000
25 -840153759 1000
26 -840153759 1000
*/
using namespace std;
#define maxn 500005
#define int long long
int c;
int n,q;
int x[maxn],a[maxn],l,r,lastans;
int solve(int g,int z,int t){
	int start=upper_bound(x+1,x+n+1,z)-x,res=g,cnt=0;
	l=-111;
	t-=x[start]-z;
//	cout<<x[start]<<' '<<z<<'\n';
	if(start>n)return g;
//	cout<<start<<':'<<t<<"():";
	r=start;
	l=r-1;
	int f=1,failed=0;
	while(t>=0){
		cnt++;
		if(a[f==1?r:l]<=res){
			failed=0;
//			cout<<a[r]<<')';
			if(t<0)break;
			if(f==1)res+=a[r++];
			else res+=a[l--];
			if((l<0&&l>=-2)||r>=n+1)break;
			t-=abs(x[f==1?r:l]-x[f==1?r-1:l+1]);
//			cout<<"||"<<cnt<<':'<<res<<'\n';
		}else{
			t-=x[r]-x[l];
			failed++;
			if(t<0||failed==2)break;
			f=-f;
		}
		
//		cout<<"now in["<<l<<','<<r<<"]\n";
	}
	return res;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	ios::sync_with_stdio(0);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		cin>>n>>q;
		for(int j=1;j<=n;j++){
			cin>>a[j];
		}
		for(int j=1;j<=n;j++){
			cin>>x[j];
		}
		for(int j=1;j<=q;j++){
			int b,y,r;
			cin>>b>>y>>r;
//			if(c==18||c==19){
//				if(j>1)cout<<lastans<<' ';
//				else{
//					lastans=solve(b,y,r);
//					cout<<lastans<<' ';
//				}
//			}else{
				lastans=solve(b,y,r);
				cout<<lastans;
//			}
			if(j!=q)cout<<' ';
		}
		cout<<'\n';
//		for(int i=1;i<=n;i++)a[i]=x[i]=0;
	}
	return 0;
}
