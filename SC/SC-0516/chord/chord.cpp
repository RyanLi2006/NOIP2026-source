#include<bits/stdc++.h>
using namespace std;
long long c,t,x,y,z,a,ans,cnt,sum,f[100005],p[100005],s[55];
typedef pair<long long,long long> pll;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	for(int i=2;i<=100000;i++){
		if(!f[i]) p[++cnt]=i;
		for(int j=2;j<=i&&i*j<=100000;j++){
			f[i*j]=1;
		}
	}
	while(t--){
		cin>>x>>y;
		ans=x*y/__gcd(x,y);
		if(x<y) swap(x,y);
		if(x-y==1) cout<<ans<<'\n';
		else if(x%y==0) cout<<x<<'\n';
		else if((c>=16&&c<=18)||(x-y<y)){
			a=x-y;
			z=a-(x%a);
			x+=z,y+=z;
			ans=min(ans,x*y/__gcd(x,y)); 
			cout<<ans<<'\n';
		}
		else{
			memset(s,0,sizeof(s));
			a=x-y,sum=0;
			for(int i=1;i<=cnt;i++){
				if(a==0) break;
				while(a%p[i]==0){
					s[++sum]=p[i];
					a/=p[i];
				}
			}
			if(a) s[++sum]=a;
			priority_queue<pll,vector<pll>,greater<pll> > q;
			for(int i=1;i<=sum;i++){
				q.push({s[i],i+1});
			}
			while(!q.empty()){
				long long u=q.top().first,v=q.top().second;
				q.pop();
				if(u>y){
					z=u-(x%u);
					x+=z,y+=z;
					ans=min(ans,x*y/__gcd(x,y));
					break;
				}
				for(int i=v;i<=sum;i++){
					q.push({u*s[i],i+1});
				}
			}
			cout<<ans<<'\n';
		}
	}
	
	return 0;
}
