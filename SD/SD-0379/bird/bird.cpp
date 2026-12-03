#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e3+5;
const int P=1e9+7;
int c,t;
int n,p;
int a[N];
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);

	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		p=p%P;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(n==1){
			if(a[1]==1){
				cout<<p<<'\n';
			}else{
				cout<<(1+p)%P<<'\n';
			}
			continue;
		}else if(n==2){
			if(a[1]==0&&a[2]==0){
				cout<<((1+p+2*p*p%P+ksm(p,3))%P+ksm(p,4))%P;
				cout<'\n';
			}else if(a[1]==1&&a[2]==0){
				cout<<((p+p*p%P+ksm(p,3))%P+ksm(p,4))%P;
				cout<<'\n';
			}
		}
	}
	
	return 0;
}
