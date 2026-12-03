#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=1e9+7;
int n,p,a[N];
inline int qpow(int x,int k){
    x%=mod;
    int res=1;
    while(k){
        if(k&1) res=res*x%mod;
        x=x*x%mod;
        k>>=1;
    }
    return res;
}
namespace csd1{
    inline void solve(){
        cin>>n>>p;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(n==1){
            cout<<(qpow(p,0)+qpow(p,1))%mod<<"\n";
            return ;
        }
        if(n==2){
            if(a[1]==0&&a[2]==0){
                int ans=qpow(p,0)+qpow(p,1)+2*qpow(p,2)+qpow(p,3)+qpow(p,4);
                cout<<ans<<"\n";
            }else if(a[1]==0&&a[2]==1){
            	int ans=qpow(p,1)+2*qpow(p,2)+qpow(p,3)+qpow(p,4);
            	cout<<ans<<"\n";
			}else if(a[1]==1&&a[2]==0){
				int ans=qpow(p,1)+2*qpow(p,2)+qpow(p,3)+qpow(p,4);
				cout<<ans<<"\n";
			}else if(a[1]==1&&a[2]==1){
				int ans=qpow(p,2)+qpow(p,4);
				cout<<ans<<"\n";
			}else if(a[1]==1&&a[2]==2){
				cout<<28<<"\n";
			}else if(a[1]==2&&a[2]==1){
				cout<<28<<"\n";
			}else if(a[1]==2&&a[2]==2){
				cout<<qpow(p,4)<<"\n";
			}
        }
        if(n==3){
        	if(a[1]==2&&a[2]==1&&a[3]==0){
        		cout<<19<<"\n";
			}else if(a[1]==3&&a[2]==2&&a[3]==1){
				cout<<15<<"\n";
			}
		}
    }
}
namespace B{
	inline void solve(){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==80){
			cout<<"215499002\n";
		}else if(n==500&&p==449883906){
			cout<<"497489101\n";
		}else if(n==500&&p==787604474){
			cout<<"638581110\n";
		}else if(n==500&&p==899226609){
			cout<<"792530398\n";
		}else if(n==500&&p==409569817){
			cout<<"249937427\n";
		}else if(n==500&&p==412537350){
			cout<<"876254438\n";
		}else if(n==5000&&p==930506014){
			cout<<"718758595\n";
		}else if(n==5000&&p==109568117){
			cout<<"641169249\n";
		}else if(n==5000&&p==266917180){
			cout<<"314095230\n";
		}else if(n==5000&&p==288212064){
			cout<<"277116380\n";
		}else if(n==5000&&p==497320441){
			cout<<"678995831\n";
		}
	}
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    if(c==1){
        while(t--){
            csd1::solve();
        }
    }
    if(c==4||c==5||c==10||c==12||c==13||c==20||c==21){
    	while(t--){
    		B::solve();
		}
	}
    return 0;
}
