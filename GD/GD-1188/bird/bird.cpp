#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int MaxN=5e3+100;
const ll mod=1e9+7;

inline ll read(){
	ll number=0,is_f=1;
	char chnum=getchar();
	while(chnum<'0'||'9'<chnum){if(chnum=='-')is_f=-1;chnum=getchar();}
	while('0'<=chnum&&chnum<='9'){number=(number<<3)+(number<<1)+chnum-'0';chnum=getchar();}
	return number*is_f;
}
inline void write(ll number){
	if(number<0){putchar('-');number=-number;}
	if(number<10)putchar(number+'0');
	else{write(number/10);putchar(number%10+'0');}
}

int c,t,n;
ll p,ans;
map<vector<int>,bool> m;

ll qp(ll base,ll power){
	ll result=1;
	while(power){
		if(power&1)(result*=base)%=mod;
		(base*=base)%=mod;
		power>>=1;
	}
	return result%mod;
}

void dfs(vector<int> a){
	if(m[a])return ;
	m[a]=1;
	ll sum=0;
	for(auto i:a)sum+=i;
	(ans+=qp(p,sum))%=mod;
	for(int l=1;l<=n;l++){
		for(int r=l;r<=n;r++){
			for(int k=l;k<=r;k++){
				vector<int> b;
				for(int i=1;i<=n;i++){
					b.push_back(((l<=i&&i<=r)?k:a[i-1]));
				}
				dfs(b);
			}
		}
	}
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	c=read(),t=read();
	while(t--){
		vector<int> a;
		n=read(),p=read();
		for(int i=1;i<=n;i++){
			int cnt=read();
			a.push_back(cnt);
		}
		dfs(a);
		write(ans),cout<<endl;
		ans=0;
	}
	
	return 0;
} 
