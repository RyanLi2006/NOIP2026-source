#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,n,q,pos[500100],f[500100],sum[500100];
struct thing{
	int a,x,pre,suf;
}th[500100];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>th[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>th[i].x;
			th[i].pre=i-1;
			th[i].suf=i+1;
			pos[i]=th[i].x;
		}
		if(15<=c&&c<=17){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+th[i].a;
			}
			for(int i=1;i<=n;i++){
				f[i]=max(f[i-1],th[i].a-sum[i-1]);
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int ans1=upper_bound(f+1,f+n+1,b)-f-1;
				int ans2=upper_bound(pos+1,pos+n+1,y+r)-pos-1;
				cout<<b+sum[min(ans1,ans2)];
				if(q!=0)cout<<" ";
			}
			cout<<"\n";
			continue;
		}
		for(int j=1;j<=q;j++){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				th[i].pre=i-1;
				th[i].suf=i+1;
			}
			th[0].suf=1;
			th[n+1].pre=n;
			if(y>pos[n]){
				cout<<b;
				if(j!=q)cout<<" ";
				continue;
			}
			int dest=1,now=upper_bound(pos+1,pos+n+1,y)-pos-1;
			bool k=0;
			while(r>0){
				if(dest==1){
					if(th[now].suf==n+1){
						break;
					}
					if(abs(th[th[now].suf].x-y)>r){
						break;
					}
					r-=abs(th[th[now].suf].x-y);
					y=th[th[now].suf].x;
					if(th[th[now].suf].a<=b){
						b+=th[th[now].suf].a;
						th[now].suf=th[th[now].suf].suf;
						th[th[now].suf].pre=now;
						k=0;
					}else{
						now=th[now].suf;
						dest=0;
						if(k){
							break;
						}
						k=1;
					}
				}else if(dest==0){
					if(th[now].pre==0){
						break;
					}
					if(abs(th[th[now].pre].x-y)>r){
						break;
					}
					r-=abs(th[th[now].pre].x-y);
					y=th[th[now].pre].x;
					if(th[th[now].pre].a<=b){
						b+=th[th[now].pre].a;
						th[now].pre=th[th[now].pre].pre;
						th[th[now].pre].suf=now;
						k=0;
					}else{
						now=th[now].pre;
						dest=1;
						if(k){
							break;
						}
						k=1;
					}
				}
			}
			cout<<b;
			if(j!=q)cout<<" ";
		}
		cout<<"\n";
	}
}
