#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5;
int c,T,a,b,n,m,cnt,ans,ys[N];
bool cmp(int x,int y){
	return x>y;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		cnt=0,ans=-1;
		if(a<b)swap(a,b);
		if(a==b)cout<<a;
		else if(abs(a-b)==1){
			if(a==2&&b==1)cout<<2;
			else{
				ll key=1ll*a*b;
				cout<<key;
			}
		}
		else{
			n=a-b;
			m=sqrt(n);
			for(int i=1;i<=m;i++){
				if(n%i==0){
					ys[++cnt]=i;
					if(n/i!=i)ys[++cnt]=n/i;
				}
			}
			sort(ys+1,ys+cnt+1,cmp);
			for(int i=1;i<=cnt;i++){
				if(ys[i]<b)break;
				ans=ys[i];
			}
			if(ans==-1){
				ll gcdd,key,yue1,yue2;
				gcdd=__gcd(1ll*a,1ll*b);
				key=1ll*a*b/gcdd;
				yue1=a/n,yue2=b/n;
				for(int i=yue1,j=yue2;;i++,j++){
					ll nowa=1ll*i*n,nowb=1ll*j*n;
					if(nowa<a||nowb<b)continue;
					if(nowa>=(a<<1)||nowb>=(b<<1))break;
					ll nowgcd=__gcd(nowa,nowb);
					ll nowkey=1ll*nowa*nowb/nowgcd;
					if(nowkey<key){
						key=nowkey;
						break;
					}
				}
				cout<<key;
			}
			else cout<<ans-b+a;
		}
		cout<<'\n';
	}
	return 0;
}