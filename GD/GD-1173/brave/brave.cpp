#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,x[600005],a[600005],b,y,r,cur,ae,pos,f[3],p[600005],pp[600005],tot,qq[600005];
inline void check(long long p){
	y=x[p],pos=p;
	if(a[p]<=b)b+=a[p],f[ae+1]=p;
	else ae=-ae;
}
int main(){
	int g=0;
	long long cn=0;
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;x[0]=-2e9;
	while(t--){
		cin>>n>>q;
		++g;
		tot=0;
		memset(qq,0,sizeof qq),memset(pp,0,sizeof pp);
		for(int i=1;i<=n;++i)cin>>a[i],pp[i]=pp[i-1]+a[i];pp[n+1]=pp[n];
		for(int i=1;i<=n;++i)cin>>x[i];x[n+1]=2e9;qq[n+1]=0;
		for(int i=n;i>=0;--i)qq[i]=qq[i+1]+a[i];
			if(c==15||c==16||c==17){
				for(int i=n;i>=1;--i)p[i]=a[i]-pp[i-1];
				for(int i=1;i<=n;++i)p[i]=max(p[i-1],p[i]);p[n+1]=2e18;
			}
		for(int s=1;s<=q;++s){
			cin>>b>>y>>r;
//			if(f==99593)aa[s]=b,bb[s]=y,cc[s]=r;
			if(c<=12){
				f[0]=f[2]=pos=upper_bound(x,x+n+2,y)-x-1;f[0]++;
				ae=1;
				while(r>0){
					if(r>0&&r>=abs(x[f[ae+1]+ae]-y))r-=abs(x[f[ae+1]+ae]-y),check(f[ae+1]+ae);
					if(r<abs(x[f[ae+1]+ae]-y)||(a[pos]>b&&a[f[ae+1]+ae]>b)||f[ae+1]+ae==0||f[ae+1]+ae==n+1)break;
					if(c>=10&&b>=30){
						if(f[ae+1]+ae==0||f[ae+1]+ae==n+1)break;
						if(ae==1)b+=qq[f[ae+1]+ae]-qq[upper_bound(x,x+n+2,y+r)-x];
						else b+=pp[f[ae+1]+ae]-pp[lower_bound(x,x+n+2,y-r)-x-1];
						break;
					}
				}
				cout<<b<<" ";
			}
			if((c==15||c==16||c==17)){
				cout<<pp[min(upper_bound(p+1,p+n+1,b)-p-1,upper_bound(x+1,x+n+1,y+r)-x-1)]+b<<" ";
			}
		}
		cout<<endl;
	}
//	for(int i=1;i<=n;++i)cout<<aa[i]<<" "<<bb[i]<<" "<<cc[i]<<endl;
	return 0;
}
