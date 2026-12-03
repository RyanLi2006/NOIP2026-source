#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,_;
void solve(){
	int n,q;
	scanf("%lld%lld",&n,&q);
//	if(_==0)return;
	vector<int>a(n+2,0);
	vector<int>x(n+2,0);
	vector<int>nxt(n+2,0);
	vector<int>pre(n+2,0);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
	}
	for(int i=1;i<=n;i++){
		scanf("%lld",&x[i]);
	}
	vector<int>ans(q+2,-1);
	for(int m=1;m<=q;m++){
		for(int i=1;i<=n;i++){
			nxt[i]=i+1;
		}
		for(int i=1;i<=n;i++){
			pre[i]=i-1;
		}
		pre[1]=nxt[n]=0;
		int b,y,r;
		scanf("%lld%lld%lld",&b,&y,&r);
		int p=upper_bound(x.begin()+1,x.begin()+n+1,y)-x.begin();
		if(p>n)p=0;
		if(true){
			int f=1;
			vector<int>cnt(n+2,0);
			while(p!=0&&abs(x[p]-y)<=r){
				if(b>=a[p]){
					b+=a[p];
					pre[nxt[p]]=pre[p];
					nxt[pre[p]]=nxt[p];
//					cout<<p<<endl;
//					mi++;
				}
				else{
					if(cnt[p]==b)break;
					cnt[p]=b;
					f=1-f;
				}
				r-=abs(x[p]-y);
				y=x[p];
				if(f==1)p=nxt[p];
				else p=pre[p];
			}
			ans[m]=b;
		}
//		printf("\n");
	}
//	return;
	for(int i=1;i<=q;i++){
		printf("%lld",ans[i]);
		if(i!=q)printf(" ");
	}
	printf("\n");
	return;
}
auto main()->signed{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&_);
	while(_--)solve();
	return 0;
}