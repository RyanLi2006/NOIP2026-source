#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+9;
int c,t,n,q,a[N],x[N],vis[N];
map <int,int> m;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	int j=0;
	while(t--){
		j++;
		cin >> n >> q;
		for(int i=1;i<=n;i++)
			cin >> a[i];
		for(int i=1;i<=n;i++){
			cin >> x[i];
		}
		while(q--){
			int b,y,r;
			cin >> b >> y >> r;
//			if(j==55) {
//				for(int i=1;i<=n;i++)
//					cout<< a[i]<<" "<< x[i]<< endl;
//				cout << b <<" "<<y<<" "<<r<<endl;
//				
//			}
			
			int pos=0;
			for(int i=1;i<=n;i++){
				if(x[i]>=y){
					pos=i;
					break;
				}
			}
			if(pos==0){
				cout <<b<<" ";
				continue;
			}
			memset(vis,0,sizeof(vis));
			int d=1;
			while(1){
				r-=abs(x[pos]-y);
				y=x[pos];
				if(r<0 || (pos>n && d==1) || (pos<=0 && d==-1) || (a[pos]>b && a[pos-d]>b)) break;
				if(b>=a[pos] && vis[pos]==0)
				{
					b+=a[pos], vis[pos]=1;
			//	if(j==115)	cout << "#"<<pos<<endl;
				 } 
				else if(vis[pos]==0) d*=-1;
				pos+=d;
			}
	//	if(j==55)	cout<<endl<<"!" << b <<endl<<"~~~~~~~~~~~~~~~~~~~~~~"<<endl;
			cout << b <<" ";
		}
		cout << '\n';
	}
	
	return 0;
}
