#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N];
bool re[N];
int n,q;
void ask(){
	int minn=LLONG_MAX;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		minn=min(a[i],minn);
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		memset(re,0,sizeof(re));
		int b,y,r;
		cin>>b>>y>>r;
		long long atk=b;
		int face=1,kill=0;
		int id=upper_bound(x+1,x+n+1,y)-x;
		int lst=-1,llst=-1;
		if(id==n+1){
			cout<<atk<<' ';
			continue;
		}
		int ti=x[id]-y;
		while(ti<=r){
//			cout<<"DEBUG:"<<id<<" "<<ti<<'\n';
			if(re[id]==0&&atk>=a[id]){
				re[id]=1;
				atk+=a[id];
				kill++;
			}else if(re[id]==0&&atk<a[id]){
				if(llst==id){
					break;
				}
				face*=-1;
				llst=lst;
				lst=id;
			}
			if(atk<minn||kill==n||ti>r||(id==n+1&&face==1)||(id==0&&face==-1))	break;
			ti+=abs(x[id]-x[id+face]);
			id+=face;
		}
		cout<<atk<<' ';
	}
	for(int i=1;i<=n;i++){
		a[i]=x[i]=0;
	}
	cout<<'\n';
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		ask();
	}
}
