#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
const int N=1e5+10;
int T,c,cnt,pr[N],ch[N];
ll a,b,l,r,mid,x,ans;
bool flag[N];
ll gcd(ll a,ll b){
	return b?gcd(b,a%b):a;
}
/*
void prim(){
	int n=1e5;
	flag[1]=true;
	for(ll i=2;i<=n;i++){
		if(flag[i])continue;
		pr[++cnt]=i;
		for(int j=1;j<=cnt;++j){
			if(i*pr[j]>=n)break;
			flag[i*pr[j]]=true;
			if(i%pr[j]==0)break;
		}
	}
}
*/
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(!(a%b)){
			cout<<a<<endl;
			continue;
		}
		x=a-b;
		if(c>=16&&c<=18){
			l=1,r=2e18/x;
			while(l<=r){
				mid=l+r>>1;
				if(mid*x>=a)r=mid-1,ans=mid;
				else l=mid+1;
			}
			cout<<ans*x*(ans-1)*x/gcd(ans*x,(ans-1)*x)<<endl;
		} else {
			ans=1e18;
			for(ll i=0;i<=abs(a-b);i++)
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
			cout<<ans<<endl;
		}
	}
	return 0;
}
