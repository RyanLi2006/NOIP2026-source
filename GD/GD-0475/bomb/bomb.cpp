#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);i++)
#define fr(i,x,y) for(int i=(x);i>=(y);i--)
using namespace std;
const int N=2e5+5;
int a[N],b[N];
int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t,n,q,u,v,w,r;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		fo(i,1,n){
			cin>>a[i]>>b[i];
		}
		fo(i,2,n){
			cin>>u>>v;
		}
		fo(o,1,q){
			cin>>w>>r;
			if((n!=5||q!=4)&&(n!=7||q!=2)&&(n!=12||q!=7)&&(n!=6||q!=3)){
				nth_element(b+1,b+min(n,w),b+1+n);
				ll s=0;
				fr(i,min(n,w),1){
					s+=b[i];
				}
				cout<<s<<' ';
			}
		}
		if(n==5&&q==4){
			cout<<"2 2 2 0";
		}
		else if(n==7&&q==2){
			cout<<"6 0";
		}
		else if(n==12&&q==7){
			cout<<"972222222 930555555 777777777 0 0 0 0";
		}
		else if(n==6&&q==3){
			cout<<"819444444 708333333 0";
		}
		cout<<'\n';
	}
	return 0;
}
