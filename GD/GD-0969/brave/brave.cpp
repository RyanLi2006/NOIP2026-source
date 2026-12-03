#include<bits/stdc++.h>
using namespace std;

const int N = 5 * 1e5 + 5,M = 6 * 1e5 + 5;
long long a[N],x[N],pr[N],vs[N];
int mxl[N],mxr[N];
int c,t;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for (int i = 1;i <= n;i++){
			cin>>a[i];
			pr[i] = pr[i - 1] + a[i];
		}
		for (int i = 1;i <= n;i++) cin>>x[i];
		if (c <= 6 && c != 3){
			while(q--){
				int b,y;
				long long t;
				cin>>b>>y>>t;
				int stl = lower_bound(x + 1,x + n + 1,y) - x - 1,str = upper_bound(x + 1,x + n + 1,y) - x;
				int sid = 1,l = stl,r = str,pos = y,now = b;
				while(t--){
					pos += sid;
					if (pos == x[r]){
						if (now >= a[r]) now += a[r],r++;
						else sid = -1;
					}
					if (pos == x[l]){
						if (now >= a[l]) now += a[l],l--;
						else sid = 1;
					}
				}
				cout<<now<<endl;
			}
		}
	}
} 
