#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
int c,t;
int a,b,d;
int p[N],cnt;
ll ans;

void fenjie(int x){
	cnt=0;
	for(int i=1;i*i<=x;i++)
		if(x%i==0){
			p[++cnt]=i;
			if(i!=x/i)p[++cnt]=x/i;
		}
	sort(p+1,p+cnt+1);
	return;
}
void solve2(int x){
	ll y=a/x+(a%x!=0);
	ll na=y*x;
	ll nb=b+(na-a);
	ll res=na/x*nb;
//	printf("na = %lld , nb = %lld , res = %lld\n",na,nb,res);
	ans=min(ans,res);
	return;
}

void solve(){
	cin>>a>>b;
	ans=1ll*a*b;
	if(a>b)swap(a,b);
	d=b-a;
	fenjie(d);
	if(a<=d){
//		cout<<"!!!!!!!!!!!!!!!!!!!!!"<<endl;
		int x=lower_bound(p+1,p+cnt+1,a)-p;
		ans=min(ans,ll(b+(p[x]-a)));
	}
	else if(a==b)ans=b;
	else{
		for(int i=1;i<=cnt;i++)
			solve2(p[i]);
	}
	cout<<ans<<endl;
	return;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
} 
