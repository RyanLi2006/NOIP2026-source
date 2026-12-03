#include<bits/stdc++.h>
#define int long long 
using namespace std;
bool ST;
const int N=15;
int c,T,n,q,a[N],b[N],w,r,dp[(1<<12)],num[N],ans;
bool Tag[N],Check[(1<<12)+5][12*12+1][13][13];
vector<int> v[N];
void dfs(int x){
	int Now=0;
	for(int i=1;i<=n;i++) Now=max(Now,num[i]);
	if(Now>=ans) return;
	bool End=true;
	for(int i=1;i<=n;i++){
		if(!Tag[i]){
			End=false;
			int cnt=0;
			for(int j:v[i]){
				if(!Tag[j])
					cnt++;
			}
			if(cnt>1) continue;
			int Max=0,Max_se=0;
			for(int j:v[i]){
				if(Tag[j]){
					if(num[j]>=Max) Max_se=Max,Max=num[j];
					else if(num[j]>=Max_se) Max_se=num[j];
				}
			}
			int val=a[i]+Max+Max_se;
			num[i]=min(val,b[i]);
			Tag[i]=true,dfs(x+1);
			num[i]=Tag[i]=0;
		}
	}
	if(End){
		ans=Now;
		return;
	}
	
}
bool ED;
void solve(){
	scanf("%lld%lld",&n,&q);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i],&b[i]),v[i].clear();
	for(int i=1,x,y;i<n;i++){
		scanf("%lld%lld",&x,&y);
		v[x].push_back(y),v[y].push_back(x);
	}
	memset(Check,0,sizeof(Check));
	for(int i=0;i<n;i++) Check[1<<i][0][0][i]=true;
	for(int State=0;State<(1<<n);State++){
		for(int usedw=0;usedw<=n*n;usedw++){
			for(int usedr=0;usedr<n;usedr++){
				bool pd=false;
				for(int ed=0;ed<n;ed++) pd|=Check[State][usedw][usedr][ed];
				if(pd){
					for(int ed=0;ed<n;ed++){
						if(!((State>>ed)&1)) continue;
						Check[State][usedw][usedr+1][ed]=true;
					}
				}
			}
				
		}
		for(int usedw=0;usedw<n*n;usedw++)
			for(int usedr=0;usedr<=n;usedr++)
				for(int ed=0;ed<n;ed++){
					if(!((State>>ed)&1)) continue;
					for(int nxt:v[ed+1]){
						nxt--;
	//					if((State>>nxt)&1) continue;
						Check[State|(1<<nxt)][usedw+1][usedr][nxt]|=Check[State][usedw][usedr][ed];
					}
				}
		}
	while(q--){
		scanf("%lld%lld",&w,&r),r=min(r,n),w=min(w,n*n),ans=LLONG_MAX;
		for(int State=0;State<(1<<n);State++){
			bool pd=false;
			for(int usedw=0;usedw<=w;usedw++)
				for(int usedr=0;usedr<=r;usedr++){
					for(int ed=0;ed<n;ed++)
						if(Check[State][usedw][usedr][ed]){
							pd=true;
							break;
						}
						
				}
			if(pd){
//				cout<<"ok!"<<State<<endl;
				for(int i=1;i<=n;i++){
					Tag[i]=false,num[i]=0;
					if((State>>(i-1))&1){
						Tag[i]=true,num[i]=0;
					}
				}
				dfs(1);
			}
		}
		printf("%lld ",ans);
	}
	puts("");
}
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	scanf("%lld%lld",&c,&T);
	while(T--) solve();
//	cerr<<"Static Memory: "<<(int)((int)((&ED)-(&ST))*1.0/1024/1024)<<" MB\n";
	return 0;
}
