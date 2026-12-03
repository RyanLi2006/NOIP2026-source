#include<bits/stdc++.h>
using namespace std;
int c,T;
long long a[500010],b[500010],s[500010],maxn2[500010],log22[21];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin >> c >> T;
	log22[0]=1;
	for(int i=1;i<=20;i++) log22[i]=log22[i-1]*2;
	while(T--){
		int n,q;
		cin >> n >> q;
		long long maxn=a[1];
		for(int i=1;i<=n;i++) cin >> a[i];
		for(int i=1;i<=n;i++) cin >> b[i];
		for(int i=2;i<=n;i++) maxn=max(maxn,a[i]);
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=n;i++) maxn2[i]=max(maxn2[i-1],a[i]-s[i-1]);
		while(q--){
			bool ok=false;
			int L,R;
			long long B,y,r,j=n+1,c,j1,e=0,ss=0;
			cin >> B >> y >> r;
			if(y<b[1]){
				for(int i=20;i>=0;i--){
					if(ss+log22[i]<=n&&b[ss+log22[i]]-y<=r&&maxn2[ss+log22[i]]<=B) ss+=log22[i];
				}
				B+=s[ss];
				cout << B << ' '; 
				continue;
			}
			if(b[n]<y){cout << B << ' ';continue;}
			ss=n;
			for(int i=20;i>=0;i--) if(log22[i]<ss&&b[ss-log22[i]]>=y) ss-=log22[i];
			j=ss,j1=j-1;
			while(1){
				if(r<=0||max(b[j],y)-min(b[j],y)>r||j<=0||j>n) break;
				if(B>=maxn){
					if(!e){
						ss=j;
						for(int i=20;i>=0;i--) if(log22[i]+ss<=n&&b[log22[i]+ss]-y<=r) ss+=log22[i];
						B+=s[ss]-s[j-1];
					}
					else{
						ss=j;
						for(int i=20;i>=0;i--) if(log22[i]<ss&&y-b[log22[i]+ss]<=r) ss-=log22[i];
						B+=s[j]-s[ss-1];
					}
					break;
				}
				if(a[j]<=B) r-=max(b[j],y)-min(b[j],y),B+=a[j],y=b[j],j+=e==0?1:-1,ok=false;
				else if(a[j]>B){
					if(ok) break;
					ok=true,c=j,j=j1,j1=c,e=e+1%2;
				}
			}
			cout << B << ' ';
		}
		cout << '\n';
	}
	return 0;
}
