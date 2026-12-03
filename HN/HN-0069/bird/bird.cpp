#include <bits/stdc++.h>

#define fst first
#define sec second
#define pb push_back
#define Myself TM_Sharweek

using namespace std;

using ll = long long;
using ull = unsigned long long ;
using i128 = __int128;

namespace sharweek{

const int N = 5050;
const ll P = 1e9+7;
int n,a[N],l[N],r[N],db[N],cnt;
int qd[N];

bool chk1(){
	for(int i=1;i<=cnt;i++){
		if(qd[i]!=r[i]-l[i]) return 0; 
	}
	return 1;
}
void gadd(){
	for(int i=cnt;i>=1;i--){
		if(qd[i]<r[i]-l[i]){
			qd[i]++;break;
		}else{
			qd[i]=-1;
		}
	}
}
bool chk2(){
	for(int i=1;i<cnt;i++){
		if(qd[i]==-1&&qd[i+1]==-1) return 0;
	}
	return 1;
}
bool chk3(){
	for(int i=1;i<=cnt;i++){
		if(qd[i]==-1 && (a[l[i]]==qd[i-1]+l[i-1]||a[r[i]]==qd[i+1]+l[i+1]) ){
			return 0;
		}
		if(qd[i]==-1){
			for(int j=l[i];j<=r[i];j++){
				if(a[j]==j) return 0;
			}
		}
	}
	return 1;
}
bool chk4(){
	for(int i=1;i<=cnt;i++){
		if(qd[i]==-1&&db[i]!=-1) return 0;
	}
	return 1;
}

ll qpow(ll aa,ll x){
	ll ans=1;
	while(x){
		if(x%2==1) ans=(ans*aa)%P;
		x>>=1ll,aa=(aa*aa)%P;
	}
	return ans;
}

void mian(){
	int p;
	cin>>n>>p;
	for(int i=1;i<=n;i++) cin>>a[i];
	ll ans=0;
	for(int s=0;s<(1<<n);s++){
		if((s>>(n-1)&1)==0) continue;
		cnt=0;int lll=1;
		for(int i=1;i<=n;i++){
			if((s>>(i-1))&1){
				l[++cnt]=lll;r[cnt]=i,lll=i+1;
			}
		}
		for(int i=1;i<=cnt;i++) db[i]=0;
		for(int i=1;i<=cnt;i++){
			for(int j=l[i];j<=r[i];j++){
				if(db[i]==0) db[i]=a[j];
				if(db[i]!=a[j]){
					db[i]=-1;break;
				}
				if(a[j]<l[i]||a[j]>r[i]){
					db[i]=-1;break;
				}
			}
		}
		for(int i=1;i<=cnt;i++) qd[i]=-1;
		qd[cnt]=-2;
		qd[0]=qd[cnt+1]=2147483000;
		
		/*for(int i=1;i<=cnt;i++){
			cout<<l[i]<<" "<<r[i]<<";";
		}
		cout<<":"<<endl;*/
		
		while(1){
			if(chk1()) break;
			gadd();
			
			
			if(!chk2()) continue;
			if(!chk3()) continue;
			if(!chk4()) continue;
			/*for(int i=1;i<=cnt;i++){
				cout<<qd[i]<<" ";
			}cout<<endl;*/
			for(int i=1;i<=cnt;i++){
				if(qd[i]==-1){
					for(int j=l[i];j<=r[i];j++) cout<<a[j]<<"!";
				} else{
					for(int j=l[i];j<=r[i];j++) cout<<qd[i]+l[i]<<" ";
				}
			}
			cout<<endl;
			ll sm=0;
			for(int i=1;i<=cnt;i++){
				if(qd[i]==-1){
					for(int j=l[i];j<=r[i];j++){
						sm+=a[j];
					}
					sm%=P-1;
				} else{
					sm+=(l[i]+qd[i])*(r[i]-l[i]+1)%(P-1);
					sm%=(P-1);
				}
			}
			//cout<<sm<<endl;
			ans+=qpow(p,sm);
		}
		/*for(int i=1;i<=cnt;i++){
			cout<<l[i]<<" "<<r[i]<<";";
		}
		cout<<":"<<ans<<endl;*/
	}
	cout<<ans<<endl;
}

}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,_=1;
	cin>>c>>_;
	while(_-->0){
		sharweek::mian();
	}
	return 0;
}

/*

0 1
3 1
2 1 0

0 3
1 2
0
2 2
1 2
3 1
2 1 0
* 
* xiangcuole/ll
*/
