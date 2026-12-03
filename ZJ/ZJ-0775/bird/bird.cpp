#include<iostream>
#include<algorithm>
#define LL long long
#define F(i,k,n) for(int i=(k);i<=(n);++i)
#define RF(i,k,n) for(int i=(k);i>=(n);--i)
using namespace std;
const int MOD=1e9+7;
int _;
int n,p;
int a[20];
int b[20];
int c[20];
LL pw[400];
int pmt[20];
struct Node{
	int l;
	int r;
	int op;
}sct[20];
LL ans;
void dfs(int x){
	if(x>n){
		int tot=0;
		int sum=0;
		F(i,1,n){
			sum+=b[i];
			//cout<<b[i]<<' ';
			if(b[i]==0){
				//cout<<b[i]<<"-----\n";
				continue;
			}
			sct[++tot].op=b[i];
			sct[tot].l=min(b[i],i);
			sct[tot].r=max(b[i],i);
			//cout<<b[i]<<' '<<sct[tot].l<<' '<<sct[tot].r<<' '<<sct[tot].op<<'\n';
			
		}
		//cout<<"\n\n\n";
		if(tot==0){
			(ans+=pw[sum])%=MOD;
			//cout<<'+'<<pw[sum]<<'\n';
			return;
		}
		F(i,1,tot){
			pmt[i]=i;
		}
		do{
			F(i,1,n){
				c[i]=a[i];
			}
			F(i,1,tot){
				F(j,sct[pmt[i]].l,sct[pmt[i]].r){
					c[j]=sct[pmt[i]].op;
				}
			}
			bool f=1;
			F(i,1,n){
				if(c[i]!=b[i]){
					f=0;
					break;
				}
			}
			if(f){
				(ans+=pw[sum])%=MOD;
				//cout<<'+'<<pw[sum]<<'\n';
				return;
			}
		}while(next_permutation(pmt+1,pmt+tot+1));
		return;
	}else{
		if(a[x]==0){
			b[x]=0;
			dfs(x+1);
		}
		F(i,1,n){
			b[x]=i;
			dfs(x+1);
		}
	}
	
}
void solve1(void){
	cin>>n>>p;
	//cout<<"that"<<n<<' '<<p<<'\n';
	pw[0]=1;
	F(i,1,n*n){
		pw[i]=pw[i-1]*p%MOD;
	}
	F(i,1,n){
		cin>>a[i];
	}
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
	return;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int ccc;
	cin>>ccc>>_;
	while(_--){
		solve1();
	}
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/