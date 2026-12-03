#include <bits/stdc++.h>
using namespace std;
const int N=1e7;
int prime[N];
bool vis[N];
int cnt_s;
int c,t,cnt,p;
int s[N];
vector<pair<int,int>> num;
void get_primes(){
	memset(vis,false,sizeof(vis));
	for(int i=2;i<=N;i++){
		if(!vis[i]){
			prime[++cnt]=i;
		}
		for(int j=1;prime[j]<=N/i&&j<=cnt;j++){
			vis[i*prime[j]]=true;
			if(i%prime[j]==0)break;
		}
	}
}
int qui(int n,int k){
	int res=1,f=n;
	while(k){
		if(k&1)res*=f;
		f*=f;
		k>>=1;
	}
	return res;
}

void dfs(int i){
	if(i<=0){
		s[++cnt]=p;
		return ;
	}
	auto l1=num[i];
	int x=l1.first,y=l1.second;
	for(int i=0;i<=y;i++){
		p*=qui(x,i);
		dfs(i-1);
		p/=qui(x,i);
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	cin>>c>>t;
	get_primes();
	while(t--){
		int a,b;
		cin>>a>>b;
		if(a<b)swap(a,b);
		int d=a-b;
		if(c<=9){
			if(d<b){
				if(d==0){
					cout<<a<<'\n';
					continue;
				}
				else{
					cout<<1ll*a*b<<'\n';
					continue;
				}
			}	
			else{
				bool flag=false;
				for(int i=0;a+i<=a*b;i++){
					if((a+i)%(b+i)==0){
						cout<<(a+i)<<'\n';
						flag=true;
						break;
					}
				}
				if(flag==false)cout<<a*b<<'\n';
			}
			continue;
		}
		if(d<b){
			if(d==0){
				cout<<a<<'\n';
				continue;
			}
			else{
				cout<<1ll*a*b<<'\n';
				continue;
			}
		}
		else{
			if(c>=16&&c<=18){
				cout<<a-b+d<<'\n';
				continue;
			}
			if(vis[d]==false){
				cout<<a<<'\n';
				continue;
			}
			else{
				cnt_s=0;
				num.clear();
				for(int i=1;prime[i]*prime[i]<=d;i++){
					if(d%prime[i]!=0)continue;
					int ans=0;
					while(d%prime[i]==0){
						ans++;
						d/=prime[i];
					}
					num.push_back({prime[i],ans});
				}
				int siz=num.size();
				p=1;
				dfs(siz);
				sort(s+1,s+1+cnt_s);
				int l=1,r=cnt_s;
				while(l<r){
					int mid=(l+r)>>1;
					if(s[mid]>=d)r=mid;
					else l=mid+1;
				}
				int incre=s[l];
				cout<<a+incre<<'\n';
				continue;
			}
		}
	}
	
	return 0;
}
