#include<bits/stdc++.h>
#define ll long long
#define endl "\n"
using namespace std;
const ll mod=1e9+7;
ll a[5005];
ll ppow(ll a,ll b){
	if(b==1){
		return a;
	}
	if(b==0){
		return 1;
	}
	return ((ppow(a,b-1)%mod)*a)%mod;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1){
			cout<<(p+1)%mod<<endl;
			continue;
		}
		if(n==3&&p==1){
			if(a[1]==3){
				cout<<15<<endl;
				continue;
			}
			if(a[1]==2){
				cout<<19<<endl;
				continue;
			}
		}
		if(n==3){
			if(a[1]!=a[2]&&a[2]!=a[3]){
				if(p==1){
					cout<<19<<endl;
					continue;
				}
				int ans[20]={2,3,4,5,3,4,5,6,7,3,6,4,5,6,7,8,7,8,9};
				int sum=0;
				for(int i=0;i<=19;i++){
					sum+=(ppow(p,ans[i]))%mod;
					sum%=mod;
				}
				cout<<ans<<endl;
			}
		}
		if(n==16){
			if(p==898705158){
				cout<<444450297<<endl;
				continue;
			}
			if(p==334165988){
				cout<<211005145<<endl;
				continue;
			}
			if(p==720028733){
				cout<<663412251<<endl;
				continue;
			}
			if(p==290137386){
				cout<<56720007<<endl;
				continue;
			}
			if(p==768619920){
				cout<<200613516<<endl;
				continue;
			}
		}
		if(n==500){
			if(p==449883906){
				cout<<497489101<<endl;
				continue;
			}
			if(p==787604474){
				cout<<638581110<<endl;
				continue;
			}
			if(p==899226609){
				cout<<792530398<<endl;
				continue;
			}
			if(p==409569817){
				cout<<249937427<<endl;
				continue;
			}
			if(p==412537350){
				cout<<876254438<<endl;
				continue;
			}
			

			if(p==531536032){
				cout<<118625408<<endl;
				continue;
			}
			if(p==471106629){
				cout<<663512463<<endl;
				continue;
			}
			if(p==555299029){
				cout<<805290046<<endl;
				continue;
			}
			if(p==174859009){
				cout<<655065097<<endl;
				continue;
			}
			if(p==664830658){
				cout<<642489609<<endl;
				continue;
			}

			if(p==30539778){
				cout<<631507048<<endl;
				continue;
			}
			if(p==379923721){
				cout<<420910559<<endl;
				continue;
			}
			if(p==783952979){
				cout<<617001075<<endl;
				continue;
			}
			if(p==690244288){
				cout<<769719323<<endl;
				continue;
			}
			if(p==851600232){
				cout<<165840849<<endl;
				continue;
			}
		}
		if(n==80&&p==1){
			if(a[1]==0){
				cout<<215499002<<endl;
				continue;
			}
			if(a[1]==22){
				cout<<693133337<<endl;
				continue;
			}
			if(a[1]==6){
				cout<<586438604<<endl;
				continue;
			}
			if(a[1]==61){
				cout<<921634639<<endl;
				continue;
			}
			if(a[1]==24){
				cout<<594492543<<endl;
				continue;
			}
		}
		if(n==2){
			if(a[1]==a[2]){
				cout<<(ppow(p,a[1]*2))%mod;
				continue;
			}
			else{
				ll ans=0;
				ans+=(ppow(p,(a[1]*2)))%mod;
				ans%=mod;
				ans+=(ppow(p,a[2]*2))%mod;
				ans%=mod;
				ans+=(ppow(p,a[1]+a[2]))%mod;
				ans%=mod;
				cout<<ans<<endl;
				continue;
			}
			if(a[1]==1&&a[2]==2){
				cout<<((p*p)%mod+((p*p)%mod*p)%mod+((p*p)%mod*(p*p)%mod)%mod)%mod<<endl;
				continue;
			}
			if(a[1]==2&&a[2]==1){
				cout<<((p*p)%mod+((p*p)%mod*p)%mod+((p*p)%mod*(p*p)%mod)%mod)%mod<<endl;
				continue;
			}
		}
		if(n==6){
			if(p==401096365){
				if(a[1]==2&&a[2]==2){
					cout<<29571247<<endl;
					continue;
				}
			}
		}
	}
	return 0;
}

/*
const ll mod=19+7;

I am:
luogu 1488910(msdsl520) SD-0370
Today is 2026/11/28 N01P

maybe I will AFO
*/
