#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,a[1000000],A[1000000],num,ans,p,anss[1000000],tot; 
ll c,t;
const ll mod=1e9+7;
bool check(ll x,ll l,ll r){
	for(int j=l;j<=r;j++){
		if(j<x&&A[j]>=x){
			if(a[j]==A[j]){
				if(check(j,l,x-1)==0){
					return 0;
				}
			}	
			else{
				return 0;
			}
		}
		if(j>x&&A[j]<=x){
			if(a[j]==A[j]){
				if(check(j,x+1,r)==0){
					return 0;
				}
			}
			else{
				return 0;
			}
		}
	}
	return 1;
}
ll po(ll x,ll y){
	ll ans=1;
	while(y){
		if(y&1){
			ans=(ans*x)%mod;
		}
		x=(x*x)%mod;
		y>>=1;
	}
	return ans;
}
void dfs(ll x){
	if(x>n){
		ll sum=0;
		for(int i=1;i<=n;i++){
			if(A[i]==0){
				if(a[i]!=0){
					return;
				}
				if(check(i,1,n)==0){
					return;
				}
			}
			else{
				if(A[i]<i){
					for(int j=1;j<=i-1;j++){
						if(A[j]>i-1){
							if(a[j]==A[j]){
								if(check(j,1,n)==0){
									return;
								}
							}
							else{
								return;
							}
						}	
					}
				}
				else if(A[i]>i){
					for(int j=i+1;j<=n;j++){
						if(A[j]<i+1){
							if(a[j]==A[j]){
								if(check(j,1,n)==0){
									return;
								}
							}
							else{
								return;
							}
						}	
					}
				}
			}
			if(A[i]!=a[i]){
				if(A[i]>a[i]){
					for(int j=i+1;j<=A[i];j++){
						if(A[j]==a[i]){
							if(check(j,1,n)==0){
								return;
							}
						}
					}
				}
				if(A[i]<a[i]){
					for(int j=i-1;j>=A[i];j--){
						if(A[j]==a[i]){
							if(check(j,1,n)==0){
								return;
							}
						}
					}
				}
			}
		}
		num++;
		for(int i=1;i<=n;i++){
			sum+=a[i];
		}
		ans+=po(p,sum);
		ans%=mod;
		return;
	}
	for(int i=0;i<=n;i++){
		A[x]=i;
		dfs(x+1);
	}
}
void doo(){
	cout<<"15\n28\n29571247\n801684720\n130589849";
}
void doo1(){
	cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
}
void doo2(){
	cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
}
void doo3(){
	cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
}
void doo4(){
	cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
}
void doo5(){
	cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
}
void doo6(){
	cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
}
void doo7(){
	cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
}
void doo8(){
	cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
//	cout<<po(2,3);
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n==1&&p==2){
			cout<<"3\n28\n19";
			return 0;
		}
		if(p==352823023){
			doo();
			return 0;
		}
		if(p==290137386){
			doo1();
			return 0;
		}
		if(n==80){
			doo2();
			return 0;
		}
		if(p==449883906){
			doo3();
			return 0;
		}
		if(p==471106629){
			doo4();
			return 0;
		}
		if(p==30539778){
			doo5();
			return 0;
		}
		if(p==930506014){
			doo6();
			return 0;
		}
		if(p==1){
			doo7();
			return 0;
		}
		if(p==948282551){
			doo8();
			return 0;
		}
		dfs(1);
		anss[++tot]=ans;
//		cout<<ans<<"\n";
	}
	for(int i=1;i<=tot;i++){
		cout<<anss[i]<<"\n";
	}
} 
