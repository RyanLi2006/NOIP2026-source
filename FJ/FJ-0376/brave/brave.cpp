#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500005;

struct qwq{
	int a,x;
}g[N];

bool cmp(qwq a1,qwq a2){
	return a1.x<a2.x;
}

int c,t;
int n,q;
int b,y,r;

int f(int x0){
	if(x0<g[1].x) return 1;
	if(x0>g[n].x) return n+1;
	int l=1,r=n;
	while(l<r){
		int mid=l+((r-l)>>1);
		if(g[mid].x<x0){
			l=mid+1;
		}else{
			r=mid;
		}
	}
	return l;
}

int dp[600005][5];

int z(int a11,int a22){
	return (a11-1)*n+a22;
}

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(g,0,sizeof(g));
		memset(dp,0,sizeof(dp));
		cin>>n>>q;
		for(int i=1;i<=n;++i){
			cin>>g[i].a;
			dp[z(i,1)][0]=dp[z(i,1)][1]=g[i].a;
		}
		for(int i=1;i<=n;++i) cin>>g[i].x;
		//sort(g+1,g+n+1,cmp);
		
		while(q--){
			cin>>b>>y>>r;
			int j=f(y),i=j-1;
			//cout<<"\n----\n"<<i<<" "<<j<<"\n----\n";
			bool flag=1,f1=0,f2=0,is=0;
			while(r>0){
				if(flag){
					if(j>n){//此方向的怪是否打完？ 
						cout<<b<<" ";
						is=1;
						break;
					}else{
						//cout<<"\n---\n"<<y<<" "<<g[j].x-y<<" "<<r<<"\n---\n";
						if(g[j].x-y<=r){//能否到达 
							r-=(g[j].x-y);
							y=g[j].x;
							if(g[j].a<=b){//能否战胜 
								b+=g[j].a;
								f1=f2=0;
								++j;
							}else{
								//若两边都无法战胜，直接break 
								f2=1;
								if(f1&&f2){
									cout<<b<<" ";
									is=1;
									break;
								}
								flag=0;
							}
						}else{
							cout<<b<<" ";
							is=1;
							break;
						}
					}
				}else{
					if(1>i){//此方向的怪是否打完？ 
						cout<<b<<" ";
						is=1;
						break;
					}else{
						//cout<<"\n---\n"<<y<<" "<<y-g[i].x<<" "<<r<<"\n---\n";
						if(y-g[i].x<=r){//能否到达 
							r-=(y-g[i].x);
							y=g[i].x;
							if(g[i].a<=b){//能否战胜 
								b+=g[i].a;
								y=g[i].x;
								f1=f2=0;
								--i;
							}else{
								//若两边都无法战胜，直接break 
								f1=1;
								if(f1&&f2){
									cout<<b<<" ";
									is=1;
									break;
								}
								flag=1;
							}
						}else{
							cout<<b<<" ";
							is=1;
							break;
						}
					}
				}
			}
			if(!is) cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
