#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
int n,p,a[5010],b[5010],c,T,i,ans;
int ksm(int x,int y){
	if(y==0)return 1;
	if(y==1)return x%mod;
	int da=ksm(x,y/2)%mod;
	if(y%2==1)return da*da%mod*x%mod;
	else return da*da%mod;
}
void dg(int t,int sum){
	int flag,i,j,k,l,r,x;
	if(t==n+1){
		flag=1;
		for(i=1;i<=n;i++)
			if(b[i]!=a[i]){
				if(b[i]==0){
					flag=0;
					break;
				}
				if(b[i]<=i){
					l=b[i];r=i;x=b[i];
					while(b[x]<l||b[x]>r){
						x=b[x];
						if(l>x)l=x;
						if(r<x)r=x;
					}
					for(j=l;j<=r-1;j++)
						for(k=j+1;k<=r;k++)
							if(b[j]>=k&&b[k]<=j){
								flag=0;
								break;
							}
				}
				else{
					r=b[i];l=i;x=b[i];
					while(b[x]<l||b[x]>r){
						x=b[x];
						if(l>x)l=x;
						if(r<x)r=x;
					}
					for(j=l+1;j<=r;j++)
						for(k=j-1;k>=l;k--)
							if(b[j]<=k&&b[k]>=j){
								flag=0;
								break;
							}
				}
			}
		if(flag){
			ans=(ans+ksm(p,sum))%mod;
		}
		return ;
	}
	for(i=0;i<=n;i++){
		b[t]=i;
		dg(t+1,sum+i);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>p;
		for(i=1;i<=n;i++)cin>>a[i];
		if(c<=2){
			ans=0;
			dg(1,0);
			cout<<ans<<'\n';
		}
	}
	return 0;
}