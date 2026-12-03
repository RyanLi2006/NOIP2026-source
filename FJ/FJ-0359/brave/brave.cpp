#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		long long b[N],posp[N];long long r[N];//attack pos time
		vector<long long>a,post;a.clear();post.clear();//attack pos
			for(int i=1,p;i<=n;i++){
				cin>>p;a.push_back(p);
			}
			for(int i=1,p;i<=n;i++){
				cin>>p;post.push_back(p);
			}
			for(int i=1;i<=q;i++){
				cin>>b[i]>>posp[i]>>r[i];
			}
		if(15<=c and c<=17){//z
			vector<long long>s;s.clear();
			long long sum=a[0];s.push_back(sum);
			for(int j=1;j<=n-1;j++){
				long long tem=a[j];
				a[j]-=1ll*sum;
				sum+=1ll*tem;
				s.push_back(sum);
			}
			for(int i=1;i<=q;i++){
				if(b[i]<a[0]){
					cout<<b[i]<<" ";continue;
				}
				a.push_back(1ll*b[i]+1);post.push_back(1ll*post[i]+r[i]+1);
				int ena=upper_bound(a.begin(),a.end(),1ll*b[i])-a.begin()-1;
				int enp=upper_bound(post.begin(),post.end(),1ll*posp[i]+r[i])-post.begin()-1;
				cout<<1ll*b[i]+1ll*s[min(ena,enp)]<<" ";
				a.pop_back();post.pop_back();
			}	
		}
		else{
			for(int i=1;i<=q;i++){
				vector<bool>m(N,0);
				long long rt=r[i];int f=1;//back?head
				long long atk=b[i];int pos=posp[i];int last=1e9+10;
				int nxt=upper_bound(post.begin(),post.end(),posp[i])-post.begin();//[0,n-1]
				if(0<=nxt and nxt<=n-1){
					rt-=abs(post[nxt]-pos);
					while(rt>=0){
						if(!m[nxt]){
							if(atk>=a[nxt]){
								atk+=a[nxt];
								m[nxt]=1;
								pos=post[nxt];
								nxt+=f;
							}
							else{
								f*=-1;
								pos=post[nxt];
								nxt+=f;
								if(last==post[nxt])break;
								last=pos;
							}
						}
						else{
							pos=post[nxt];
							nxt+=f;
						}
						if(!(0<=nxt and nxt<=n-1))break;
						rt-=abs(post[nxt]-pos);
					}
				}
				cout<<atk<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
