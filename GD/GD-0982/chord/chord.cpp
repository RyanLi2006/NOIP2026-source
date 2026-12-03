#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+10;
long long x[1010],y[maxn];
int siz,l;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord1.in","r",stdin);
//	freopen("chord.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--) {
		memset(x,0,sizeof(x));
		memset(y,0,sizeof(y));
		long long a,b,ans,res,p;
		l=siz=1;
		cin>>a>>b;
		ans=a/__gcd(a,b)*b;
		if(b>a)swap(b,a);
		if(a==b||a%b==0) {
			cout<<ans<<"\n";
			continue;
		} else if(a-b==1) {
			cout<<ans<<"\n";
			continue;
		}
		res=p=a-b;
		for(int i=2; i<=sqrt(p); i++) while(p%i==0)x[siz++]=i,p/=i;
		siz--;
		if(p==res||res==2||b>res) {
			long long cnt=b/res;
			if(b<res||b%res!=0)cnt++;
			res*=cnt;
			a+=(res-b);
			b=res;
			ans=min(a/__gcd(a,b)*b,ans);
		} else {
			for(int i=1;i<=sqrt(res);i++){
				if(res%i==0)y[l]=i,y[l+1]=res/i,l+=2;
			}
			l-=2;
			sort(y+1,y+1+l);
			int r=lower_bound(y,y+1+l,b)-y;
			res=y[r];
			a+=(res-b);
			b=res; 
			ans=min(a/__gcd(a,b)*b,ans);
		}
		cout<<ans<<"\n";
	}
	return 0;
}
