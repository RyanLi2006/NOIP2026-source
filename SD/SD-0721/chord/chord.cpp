#include<bits/stdc++.h>
using namespace std;
const int N=40;
struct timeb Ti;
int T,c;
long long a,b,ans;
long long num(long long m){
	return (long long)rand()%(m+1ll)*rand()%(m+1ll);
}
long long p[N],sum[N][N];
int cnt[N],tot;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	ftime(&Ti);
	srand(Ti.millitm);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		ans=a*b;
		long long n=abs(b-a);
		if(c<=15){
			long long r1,r2;
			for(long long i=1;i<=n;i++){
				if(n%i) continue;
				r1=a/i;r2=b/i;
				if(r1*i!=a) r1++;
				if(r2*i!=b) r2++;
				ans=min(ans,r1*r2*i);
			}
			cout<<ans<<'\n';
		}
		else if(c<=18){
			long long r1,r2;
			for(long long i=1;i<=n;i+=n-1){
				r1=a/i;r2=b/i;
				if(r1*i!=a) r1++;
				if(r2*i!=b) r2++;
				ans=min(ans,r1*r2*i);
			}
			cout<<ans<<'\n';
		}
		else{
			tot=0;
			for(long long i=2;i*i<=n;i++){
				if(n%i==0){
					sum[++tot][0]=1;
					cnt[tot]=0;
					while(n%i){
						cnt[tot]++;
						sum[tot][cnt[tot]]=sum[tot][cnt[tot]-1]*i;
						n/=i;
					}
				}
			}
			if(n>1) sum[++tot][1]=n,sum[tot][0]=cnt[tot]=1;
			for(int i=1;i<=20000;i++){
				long long x=1;
				long long r1,r2;
				for(int j=1;j<=tot;j++)
					x*=sum[j][num(cnt[j])];
				r1=a/x;r2=b/x;
				if(r1*x!=a) r1++;
				if(r2*x!=b) r2++;
				ans=min(ans,r1*r2*x);
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
