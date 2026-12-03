#include<bits/stdc++.h>
#define int long long 
using namespace std;
int c,t,a,b,ans,cnt;
const int maxn=1005;
bool fp[maxn];
int prime[maxn];
void pre()
{
	cnt=0;
	fp[1]=fp[0]=1;prime[0]=1;
	for(int i=2;i<=maxn;i++){
		if(fp[i]==true) continue;
		prime[++cnt]=i;
		for(int j=2;j*i<=maxn;j++)
			fp[i*j]=true;
	}
}
int get(int a,int b){
	int k=__gcd(a,b);
	int s=a*b;
	int res=0;
	for(int i=1;i*k<=s;i++){
		int c=i*k;
		if(c%a==0&&c%b==0){
			res=c;
			return res;
		}
	}
	res=a*b;
	return res;
}
void sol(){
	cin>>a>>b;
	ans=1e18+1;
	if(max(a,b)%min(a,b)==0){
		cout<<max(a,b)<<'\n';
		return ;
	}
	if(abs(a-b)==1){
		ans=a*b;
		cout<<ans<<'\n';
		return;
	}	
	if(a==b)
	{
		cout<<b<<'\n';
		return;
	}	
	int k=abs(a-b);
	long double f=double(max(a,b))/k;
	int d=floor(max(a,b)/k);
	if(f>d) d++;
	if((d*k)%(k*(d-1))!=0){
		cout<<d*k*(d-1)<<'\n';
		return;
	}
	ans=min(ans,k*d);
	for(int i=0;i<=cnt;i++){
		int line=k/prime[i];
		if(k%prime[i]!=0) continue;
		if(line<min(a,b)) break;		
		long double ff=double(max(a,b))/line;
		int dd=floor(max(a,b)/line);
		if(ff>dd) dd++;
		
		long double fl=double(min(a,b))/line;
		int ld=floor(min(a,b)/line);
		if(fl>ld) ld++;
		
		if((dd*line)%(line*(ld))!=0){
			cout<<dd*line*(ld)<<'\n';
			return;
		}
		ans=min(ans,dd*line);
	}
	cout<<ans<<'\n';
	return ;		
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	pre();
	while(t--){
		sol();
	}
	return 0;
}

