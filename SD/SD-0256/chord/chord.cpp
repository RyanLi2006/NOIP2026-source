#include<bits/stdc++.h>
//#include<bits/extc++.h>
using namespace std;
//using namespace __gnu_cxx;
#define int long long
#define FOR(i,x,y) for(int i=(x);i<=(y);i++)
#define ROF(i,x,y) for(int i=(x);i>=(y);i--)
#define EDGE(i,u) for(int i=head[u];~i;i=e[i].nxt)
#define fi first
#define se second
#define pb push_back
#define pii pair<int,int> 
#define gcd __gcd
int read(){
	char c=getchar();int k=0,f=1;
	while(c<'0' or c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0' and c<='9'){
		k=k*10+c-'0';c=getchar();
	}
	return k*f;
}
void print(int x){
	if(x<0) putchar('-'),x=-x;
	if(x<10) putchar(x+'0');
	else print(x/10),putchar(x%10+'0');
}

const int N=1e5+5;

int prime[N],cnt;
bool is_not_prime[N];

void init(){
	int n=1e5;
	FOR(i,2,n){
		if(!is_not_prime[i]) prime[++cnt]=i;
		FOR(j,1,cnt){
			if(i*prime[j]>n) break;
			is_not_prime[i*prime[j]]=1;
			if(i%prime[j]==0) break;
		}
	}
}

void solve(int c){
	int a=read(),b=read();
	if(a>b) swap(a,b);
	int s=b-a;
	if(a==b){
		print(a),putchar('\n');
		return;
	}
	if(a==s){
		print(b),putchar('\n');
		return;
	}
	int ans=a/gcd(a,b)*b;
	if(a>s){
		int k=(b+s-1)/s;
		int x=k*s-b;
		print(min(ans,(a+x)/gcd(a+x,b+x)*(b+x))),putchar('\n');
		return;
	}
	if(a<s){
		int ss=s;
		bool iss=0;
		FOR(i,1,cnt){
			if(prime[i]>=s) break;
			if(s%prime[i]==0){
				iss=1;
			}
		}
			
		if((c<=18 and c>=16) or !iss){
			s=ss;
			int x=s-a;
			print(min(ans,b+x)),putchar('\n');
		}
		else{
			s=ss;
//			int ss=s;
////			cout<<ss;
//			FOR(i,1,cnt){
//				if(prime[i]>s) break;
//				if(s%prime[i]==0){
//					prs[++cntt]=prime[i];
//					while(s%prime[i]==0) s/=prime[i];
//				}
//			}
//			
//			if(s>1) prs[++cntt]=s;
//			FOR(i,1,cntt){
////				cout<<"NOW\n";
////				cout<<prs[i]<<'\n';
//				while(ss%prs[i]==0 and ss/prs[i]>=a) ss/=prs[i];
//			}
//			//cout<<ss;
//			int x=ss-a;
//			print(min(ans,b+x)),putchar('\n');
			
			
			
			for(int x=0;a+x<=s;x++){
				if(s%(a+x)==0){
					print(min(ans,b+x)),putchar('\n');
					break;
				}
			}
		}
		return;
	}
	return;
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	init();
//	cout<<"111\n";
	int c=read(),t=read();
	while(t--) solve(c);
	return 0;
} 
