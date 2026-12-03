#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int idx[500005],able[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	int c,t;cin>>c>>t;
	for(int i=1;i<=t;i++){
		int n,q;cin>>n>>q;
		for(int j=1;j<=n;j++){cin>>able[j];}
		for(int j=1;j<=n;j++){cin>>idx[j];}
		for(int j=1;j<=q;j++){
			set<int> S;
			int y,op=1,st=0;ll b,r,t=0;cin>>b>>y>>r;
			while(true){
				int tmp=upper_bound(idx+1,idx+1+n,y)-idx;
				if(op==0)tmp=lower_bound(idx+1,idx+1+n,y)-idx-1;
				if(tmp<=0||tmp>n)break;
				if(t+abs(y-idx[tmp])<=r){
					if(able[tmp]<=b){
						if(!S.count(tmp)){b+=able[tmp];S.insert(tmp);st=0;}
					}
					else{op=1-op;st++;}
					t+=abs(y-idx[tmp]);
					y=idx[tmp];
				}
				else{break;}
				if(int(S.size())==n||st==2)break;
				if(int(S.size())==n-1&&st==1)break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}