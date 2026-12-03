#include<bits/stdc++.h>
#define ll long long int
using namespace std;
int n,q;
ll a[610000],x[610000],sum[610000];
void work1(ll S,ll X,ll T){
	int l=0,r=n+1;
	while(l<r){
		int mid=(l+r+1)/2;
		if(x[mid]<X){
			l=mid;
		}
		else r=mid-1;
	}
	int L=l;
	l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(x[mid]>X){
			r=mid;
		}
		else l=mid+1;
	}
	int R=r;
	bool dir=1,failL=0,failR=0;
	while(T>=0){
		if(failL&&failR){
			cout<<S<<" ";
			return;
		}
		if(dir){
			if(R==n+1){
				cout<<S<<" ";
				return;
			}
			if(T-(x[R]-X)>=0){
				T-=x[R]-X;
				X=x[R];
				if(a[R]<=S){
					failL=0;
					S+=a[R];
					R++;
				}
				else{
					dir=!dir;
					failR=1;
				}
			}
			else{
				cout<<S<<" ";
				return;
			}
		}
		else{
			
			if(L==0){
				cout<<S<<" ";
				return;
			}
			if(T-(X-x[L])>=0){
				T-=X-x[L];
				X=x[L];
				if(a[L]<=S){
					failR=0;
					S+=a[L];
					L--;
				}
				else{
					dir=!dir;
					failL=1;
				}
			}
			else{
				cout<<S<<" ";
				return;
			}
		}
	}
	cout<<S<<" ";
	return;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		x[0]=-1e9-7,x[n+1]=1e9+7;
		while(q--){
			ll b,y,r;
			cin>>b>>y>>r;
			if(y>x[n]){
				cout<<b<<" ";
			}
			else{
				work1(b,y,r);
			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
5 1
6 6 6 6 6
1 3 5 7 9
12 4 12
*/

