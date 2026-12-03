#include<bits/stdc++.h>
using namespace std;
#define int long long 
typedef pair<int,int> pii;
#define fi first
#define se second
#define mp make_pair
#define Size 200100
#define endl '\n'
int c,t;
int n,q;
int weight[Size],pos[Size];
void BF(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>weight[i];
	for(int j=1;j<=n;j++)
		cin>>pos[j];
	set<pii> init;
	for(int i=1;i<=n;i++){
		init.insert(mp(pos[i],weight[i]));
	}
	for(int i=1;i<=q;i++){
		int att,p,time;
		cin>>att>>p>>time;
		set<pii> st(init.begin(),init.end());
		auto x=st.lower_bound(mp(p,0));
		int turning=1,last=0;
		for(auto it=x;it!=st.end();){
			pii monster=*it;
			time-=abs(monster.fi-p);
//			cout<<i<<' '<<time<<' '<<monster.fi<<' '<<p<<endl<<endl;
			p=monster.fi;
			if(time<0)
				break;
			if(att>=monster.se){
				att+=monster.se,it=st.erase(it),last=0;
				if(turning==-1) {
					pii beg=*st.begin();
					if(beg.fi>p) 
						break;
					else
						it--;
				}
			}
			else{
				if(last==1) break;
				turning=-turning;//ÏÈ×ªÏò
				if(turning==-1) it--;
				else it++; 
				last=1;
			}
			
		}cout<<att<<' ';
	}
}
int power[Size]; 
int sum[Size];
void spjC(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>weight[i];
		sum[i]=sum[i-1]+weight[i]; 
	}
		
	for(int j=1;j<=n;j++)
		cin>>pos[j];
	int last=0;
	for(int i=1;i<=n;i++){
		if(weight[i]>last){
			power[i]=weight[i]-last+power[i-1];
			last=2*weight[i];
		} else{
			power[i]=power[i-1];
			last+=weight[i];
		}
	}
	for(int i=1;i<=q;i++){
		int att,p,time;
		cin>>att>>p>>time;		
		int ti=upper_bound(pos+1,pos+n+1,p+time)-pos;
		int war=upper_bound(power+1,power+n+1,att)-power;
//		cout<<ti<<' '<<war<<endl;
		cout<<att+sum[min(ti-1,war-1)];
		if(i!=q) cout<<' ';
	}
	
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(nullptr);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--){
		if(c<=9)
			BF();
		else if(c<=17)
			spjC();
		cout<<endl;
	}
}
