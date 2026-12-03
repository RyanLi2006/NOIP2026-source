#include<bits/stdc++.h>
#define int long long
using namespace std;
struct node{
	int a,b,c,d,e,f;
};
int c,t,n,p,ans,mod=1e9+7;
int a[7];
map<pair<pair<pair<pair<pair<int,int>,int>,int>,int>,int>,bool> m;
map<pair<int,int>,int> jyh;
int pow(int x,int k){
	if(jyh[make_pair(x,k)]!=0) return jyh[make_pair(x,k)];
	if(k==0) return 1;
	if(k==1) return x;
	if(k%2==0) return jyh[make_pair(x,k)]=pow(x,k/2)%mod*pow(x,k/2)%mod;
	else return jyh[make_pair(x,k)]=pow(x,k/2)%mod*pow(x,k/2)%mod*x%mod;
}
pair<pair<pair<pair<pair<int,int>,int>,int>,int>,int> mk_pair(int a,int b,int c,int d,int e,int f){return make_pair(make_pair(make_pair(make_pair(make_pair(a,b),c),d),e),f);}
void check(int r,int q,int c,int d,int e,int f){
	int a[7];
	a[1]=r;
	a[2]=q;
	a[3]=c;
	a[4]=d;
	a[5]=e;
	a[6]=f;
	if(m[mk_pair(a[1],a[2],a[3],a[4],a[5],a[6])]!=0) return ;
	
	int b[7];
	for(int i=0;i<7;i++)  b[i]=0;
	//cout<<a[1]<<' '<<a[2]<<' '<<a[3]<<' '<<a[4]<<' '<<a[5]<<' '<<a[6]<<endl;
	m[mk_pair(a[1],a[2],a[3],a[4],a[5],a[6])]=1;
	ans+=pow(p,a[1]+a[2]+a[3]+a[4]+a[5]+a[6]);
	ans=ans%mod;
	for(int x=1;x<=n;x++){
		for(int l=1;l<=x;l++){
			for(int r=x;r<=n;r++){
				for(int i=1;i<=n;i++) b[i]=a[i];
				for(int i=l;i<=r;i++) b[i]=x;
				check(b[1],b[2],b[3],b[4],b[5],b[6]);
			}
		}
	}
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ans=0;
		for(int i=1;i<=6;i++) a[i]=0;
		for(int a=0;a<=6;a++)
		for(int b=0;b<=6;b++)
		for(int c=0;c<=6;c++)
		for(int d=0;d<=6;d++)
		for(int e=0;e<=6;e++)
		for(int f=0;f<=6;f++) m[mk_pair(a,b,c,d,e,f)]=0;
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		check(a[1],a[2],a[3],a[4],a[5],a[6]);
		cout<<ans<<endl;
	}
	return 0;
}
