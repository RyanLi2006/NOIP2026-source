#include<bits/stdc++.h>
using namespace std;
const int maxn = 5e4 + 10;
const long long mod = 1e9 + 7;
long long c,t;
long long n,p;
long long ans;
int a[maxn],b[maxn];
struct modify{
	int l,r,mid;
}q[maxn];
struct query{
	int aaa[4];
	friend bool operator==(query aa,query bb){
		for(int i=1;i<=3;i++){
			if(aa.aaa[i]!=bb.aaa[i]){
				return false;
			}
		}
		return true;
	}
}qq[maxn];
int cnt;
int cnt2;
long long qpw(long long a,long long b){
	long long c=1;
	for(;b;b>>=1){
		if(b&1){
			c=1ll*c*a%mod;
		}
		a=1ll*a*a%mod;
	}
	return c;
}
void dfs(int lst,int step,long long s){
	if(step==n){
		ans+=qpw(p,s);
		return;
	}
	for(int i=lst;i<=n;i++){
		dfs(i,step+1,s+i);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		cnt=0;
		cnt2=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==1){
			for(int i=1;i<=n;i++){
				for(int l=1;l<=n;l++){
					for(int r=l;r<=n;r++){
						if(l<=i && i<=r){
							q[++cnt]={l,r,i};
							//cout<<l<<' '<<r<<' '<<i<<'\n';
						}
					}
				}
			}
			for(int i=0;i<(1<<cnt);i++){
				for(int i=1;i<=n;i++){
					b[i]=a[i];
				}
				int y=i;
				for(int j=1;y;j++){
					if(y&1){
						for(int z=q[j].l;z<=q[j].r;z++){
							b[z]=q[j].mid;
						}
					}
					y>>=1;
				}
				cnt2++;
				for(int i=1;i<=n;i++){
					qq[cnt2].aaa[i]=b[i];
				}
			}
			int num=unique(qq+1,qq+1+cnt2)-qq-1;
			long long sum=0;
			for(int i=1;i<=num;i++){
				sum=0;
				for(int j=1;j<=n;j++){
					sum+=qq[i].aaa[j];
					//cout<<qq[i].aaa[j]<<" \n"[j==n];
				}
				ans+=qpw(p,sum);
			} 
			cout<<ans<<endl; 
			continue;
		}
		dfs(0,0,0);
		cout<<ans<<'\n';
	}
	return 0;
}
