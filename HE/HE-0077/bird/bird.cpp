#include<bits/stdc++.h>
using namespace std;
#define endl "\n"
#define int long long
typedef long long ll;
const int N=6e5+5,MOD=1e9+7;
signed a[N];
int _,T;
ll b,y,r;
int n,p,ans,res;
vector<signed> q[N];

int top=0;

ll qpow(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1){
        	res*=a;
      		res%=MOD;     
        }
        a*=a;
		b>>=1;
        a%=MOD;
    }
    return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin >>_>>T;
	while(T--){
		ans=0;
		top=0;
		cin>>n>>p;
		top++;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			q[top].emplace_back(a[i]);
		}
		
		for(int k=1;k<=n;k++){
           for(int l=1;l<=n;l++){
            for(int r=l;r<=n;r++){
            	top++;
            	if(k>=l&&k<=r){
            		for(int i=1;i<=n;i++){
            			int x=a[i];
            			
            			if(i>=l&&i<=r){
            				x=k;
						}
//						cout<<x;

						q[top].emplace_back(x);
					}
				}
            }
           }
           
		}
			
//		for(int i=1;i<=top;i++){
//				cout<<q[i].size()<<":";
//				for(auto x:q[i]){
//					cout<<x<<' ';
//				}
//				cout<<endl;
//		
//		}
		
		
		for(int i=1;i<=top;i++){
			bool flag=false;
			for(int j=i+1;j<=top;j++){
				if(q[i]==q[j]){
					q[i].clear();
					break;
				}
			}
			
//			if(!flag){
//				ll res=0ll;
//				for(auto x:q[i]){
//					res+=x;
//				}
//				ans+=qpow(p,res);
//			}
		}
		
		
//		for(int i=1;i<=top;i++){
//				cout<<q[i].size();
//				for(auto x:q[i]){
//					cout<<x<<' ';
//				}
//				cout<<endl;
//		
//		}
			
			
		for(int i=1;i<=top;i++){
			bool flag=false;
			
			if(!flag){
				ll res=0ll;
				if(! q[i].size())continue;
				for(auto x:q[i]){
					res+=x;
				}
//				cout<<"--res"<<res<<endl;
				ans+=qpow(p,res);
			}
		}			
			
			
			
		cout<<ans<<endl;
		for(int i=1;i<=top;i++){
			q[i].clear();
		}
	}

	return 0;
}
//freopen
//freopen("bird.out","w",stdout);
//freopen("bird1.out","w",stdout);
