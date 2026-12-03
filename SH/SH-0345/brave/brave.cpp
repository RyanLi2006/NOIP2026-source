#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn=5e5+5;
int c,t;
int a[maxn],x[maxn];
void brave(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	while(q--){
		int b,y,r;
		cin>>b>>y>>r;
		int pos=lower_bound(x+1,x+1+n,y)-x;
		//cout<<pos;
		int cnt=0;
		while(cnt<=r){
			if(x[pos]==y){
				if(a[pos]<=b){
					b+=a[pos];
					cnt+=a[pos+1]-y;
					y=x[pos+1];
					pos++;
				}
				else
				{
					cnt+=a[pos-1]-y;
					y=x[pos-1];
					pos--;
				}
			}
			else
			{
				cnt+=a[pos]-y;
				y=x[pos];
			}
		}
		cout<<b<<'\n';
	}
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		brave(); 
	}
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
