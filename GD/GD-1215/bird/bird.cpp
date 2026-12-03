#include<bits/stdc++.h>
using namespace std;
long long op,t,n,p,a[5005],ans,i,j,k,l,ma,mod=1e9+7;
map<string,bool>b;
queue<string>q;
string c,d;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld%lld",&op,&t);
	while(t--){
		scanf("%lld%lld",&n,&p);
			c="",ans=0;
			for(i=1;i<=n;i++)scanf("%lld",&a[i]),c=c+char(a[i]+'0');
			b.clear();
			b[c]=1,q.push(c);
			while(!q.empty()){
				c=q.front(),q.pop(),ma=0,l=1;
				for(i=0;i<n;i++)ma+=(c[i]-'0');
				while(ma--)l=l*p%mod;
				ans=(ans+l)%mod;
				for(i=1;i<=n;i++)
					for(j=i;j<=n;j++)
						for(k=i;k<=j;k++){
							d=c;
							for(l=i;l<=j;l++)
								d[l-1]=char(k+'0');
							if(!b[d])b[d]=1,q.push(d);
						}
			}
			printf("%lld\n",ans);
	}
	return 0;
}
