#include<bits/stdc++.h>
#define LL long long
#define For(i,a,b)	for(int i=a;i<=b;i++)
#define Rep(i,a,b)	for(int i=a;i>=b;i--)
using namespace std;
const int N=5e5+5;
int C,T,n,Q;
LL a[N],x[N],B,Y,R,s[N],ca[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>Q;
		For(i,0,n)	s[i]=ca[i]=0LL;
		For(i,1,n){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			ca[i]=a[i]-s[i-1];
		}
		For(i,2,n)	ca[i]=max(ca[i],ca[i-1]);
		For(i,1,n){
			cin>>x[i];
		}
		while(Q--){
			cin>>B>>Y>>R;
			if(15<=C&&C<=17){
				int t=upper_bound(ca+1,ca+n+1,B)-ca;
				if(t>=1&&x[t-1]<=Y+R){
					B+=s[t-1];
				}else{
					int tt=upper_bound(x+1,x+n+1,Y+R)-x;
					if(tt<t&&tt>=1)	B+=s[tt-1];
				}
				cout<<B<<" ";
				continue;
			}
			int st=upper_bound(x+1,x+n+1,Y)-x;
			int l=st-1,r=st;
			int i=st,op=1;
			LL t=0ll;
//			cout<<st<<" ";
			while(1<=i&&i<=n&&t<=R){
				if(B>=a[i]){
					if(t+llabs(x[i]-Y)<=R){
						B+=a[i];t+=llabs(x[i]-Y);Y=x[i];i+=op;
					}else break;
				}else{
					t+=llabs(x[i]-Y);
					Y=x[i];
					if(op==1){
						r=i;i=l;op=-1;
					}else{
						l=i;i=r;op=1;
					}
				}
				if(B<a[l]&&B<a[r])	break;
			}
			cout<<B<<" ";
		}
		cout<<"\n";
	}
	return 0;
}