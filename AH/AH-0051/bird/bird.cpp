#include<bits/stdc++.h>
using namespace std;
int c,t,id[505],tot,cnt,a[505];
long long n,p,pw[250005],mod=1e9+7,ans,sum,f,num;
bool ok;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&c,&t);
	pw[0]=1;
	while(t--){
		ans=cnt=0;
		scanf("%lld%lld",&n,&p);
		for(int i=1;i<=n*n;i++) pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++) scanf("%d",&a[i]),cnt+=a[i];
		f=pw[cnt];
		for(int i=0;i<(1<<(n-1));i++){
			num=i,tot=cnt=0;
			while(num){
				cnt++;
				if(num&1) id[++tot]=cnt;
				num>>=1;
			}
			id[++tot]=n;
			num=1;
			for(int j=1;j<=tot;j++){
				sum=cnt=0,ok=true;
				for(int k=id[j-1]+1;k<=id[j];k++){
					if(a[k]!=a[k+1]&&k!=id[j]) ok=false;
					if(a[k+1]==k&&k<=id[j]&&id[j]-id[j-1]==2) sum=(sum-pw[k*(id[j]-id[j-1])]+mod-pw[(k+1)*(id[j]-id[j-1])]+mod)%mod;
					sum=(sum+pw[k*(id[j]-id[j-1])])%mod;
					cnt=(cnt+a[k])%mod;
				}
				if(ok&&a[id[j]]>=id[j-1]+1&&a[id[j]]<=id[j]) sum=(sum-pw[a[id[j]]*(id[j]-id[j-1])]+mod)%mod;
				num=num*(sum+pw[cnt])%mod;
			}
			//printf("%d %lld\n",i,num);
			ans=(ans+num-f+mod)%mod;
		}
		printf("%lld\n",(ans+f)%mod);
	}
	return 0;
}




// /usr/bin/time -v ./chord
