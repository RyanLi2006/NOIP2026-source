#include<bits/stdc++.h>
using namespace std;

#define int long long
#define pii pair<int,int>
const int N=5e5+7;

int c,t,n,q;
int a[N],x[N];
set<pii>st;

signed main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++){
			cin>>x[i];
			st.insert({x[i],a[i]});
		}
		for(int i=1;i<=q;i++){
			
			int b,y,r,dx=1,res=0,cnt=0;
			cin>>b>>y>>r;
			vector<pii>p;
			
			while(1+1+1){
//				if(i==4)cout<<'\n'<<y<<' '<<b<<'\n';
				if(dx==1){
					auto idx=st.upper_bound({y,0});
					if(idx==st.end())break;
					pii tmp=*idx;
					int xx=tmp.first,val=tmp.second;
					r-=abs(y-xx);
					if(r<0)break;
					y=xx;
					if(b>=val){
						b+=val,cnt=0;
						p.push_back(tmp);
						st.erase(idx);
					}else{
						dx=-1,cnt++,y--,r--;
					}
				}else if(dx==-1){
					auto idx=st.lower_bound({y,0});
					if(idx==st.begin()||idx==st.end())break;
					idx--;
					pii tmp=*idx;
					int xx=tmp.first,val=tmp.second;
					r-=abs(y-xx);
					if(r<0)break;
					y=xx;
					if(b>=val){
						b+=val,cnt=0;
						p.push_back(tmp);
						st.erase(idx);
					}else{
						dx=1,cnt++,y++,r--;
					}
				}
				if(r<=0||cnt>=3){
					break;
				}
			}
			cout<<b<<' ';
			while(p.size()){
				st.insert(p.back());
				p.pop_back();
			}
		}
		cout<<"\n";
		st.clear();
	}
	
	return 0;
	
}
