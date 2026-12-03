#include<bits/stdc++.h>
using namespace std;
int c,t;
const int N = 4e6 + 110;
int x[N],a[N];
int kill[N];
int n,q;
int b[N],y[N];
long long r[N];
bool out[N];
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	
	cin.tie(0),cout.tie(0);
	
	cin >> c >> t;
	
	while(t--){
		cin >> n >> q;
		for(int i=1;i<=n;i++){
			cin >> a[i];
		}
		for(int i=0;i<=n+q+1;i++){
			kill[i]=0;
		}
		vector<int> pos;
		for(int i=1;i<=n;i++){
			cin>>x[i];
			pos.push_back(x[i]);
		}
		for(int i=1;i<=q;i++){
			cin >> b[i] >> y[i] >> r[i];
			pos.push_back(y[i]);
		}
		sort(pos.begin(),pos.end());
		for(int i=1;i<=n;i++){
			int t=lower_bound(pos.begin(),pos.end(),x[i])-pos.begin();
			kill[t]=a[i];
		}
		int sz=pos.size();
		for(int i=1;i<=q;i++){
			for(int px=0;px<sz;px++){
				out[px]=0;
			}
			long long cnt=0;
			long long now_kill=b[i];
			int on=1;
			int tt=lower_bound(pos.begin(),pos.end(),y[i])-pos.begin();//ÀëÉ¢ÏÂ±ê
			int last=tt;
			for(int j=tt+1;j<sz;j+=on){
				cnt+=abs(pos[j]-pos[last]);
				if(cnt>r[i]){
					break;
				}
				last=j;
				if(now_kill>=kill[j]){
					if(!out[j]){
						now_kill+=kill[j];
						out[j]=1;
					}
				}
				else{
					on *= -1;
				}
			}
			cout<<now_kill<<' ';
		}
		cout << '\n';
	}
	
	return 0;
}
