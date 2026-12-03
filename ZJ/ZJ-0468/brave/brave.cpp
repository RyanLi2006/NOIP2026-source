#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7;
int n,q,a[N],x[N],pre[N];
void solve(){
	set<pair<int,int> > s;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		s.insert({x[i],a[i]});
	}
	while(q--){
		int b,y,r;
		set<pair<int,int> > ss=s;
		bool fangxiang=true;
		int cnt=0;
		cin>>b>>y>>r;
		while(r>0){
			if(fangxiang==true){
				auto iter=ss.upper_bound({y,1e16});
				if(iter==ss.end())break;
				else{
					r-=abs(iter->first-y);
					y=iter->first;
					if(b>=iter->second){
						if(r>=0){
							b+=iter->second;
							ss.erase(iter);
						}
						cnt=0;
					}else{
						fangxiang=false;
						cnt++;
					}
				}
			}else{
				auto iter=ss.lower_bound({y,0});
				if(iter!=ss.begin()){
					iter--;
					r-=abs(iter->first-y);
					y=iter->first;
					if(b>=iter->second){
						if(r>=0){
							b+=iter->second;
							ss.erase(iter);
						}
						cnt=0;
					}else{
						fangxiang=true;
						cnt++;
					}
				}else break;
			}
			if(cnt>2)break;
		}
		cout<<b<<' ';
	}
	cout<<endl;
}
void solveC(){
	pre[0]=0;
	set<pair<int,int> > s;
	set<pair<int,int> > ss;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		a[i]-=pre[i-1];
		a[i]=max(a[i-1],a[i]);
		s.insert({a[i],i});
//		cerr<<pre[i]<<' '<<a[i]<<endl;
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
		ss.insert({x[i],i});
	}
	while(q--){
		bool flag1=true,flag2=true;
		int b,y,r;
		cin>>b>>y>>r;
		int ans=b;
		auto iter1=s.upper_bound({b,1e16}),iter2=ss.upper_bound({y+r,1e16});
//		cerr<<iter1->second<<' '<<iter2->second<<endl;
		if(iter1!=s.end() && iter1->first>b){
			if(iter1!=s.begin())iter1--;
			else flag1=false;
		}
		if(iter2!=ss.end() && iter2->first>y+r){
			if(iter2!=ss.begin())iter2--;
			else flag2=false;
		}
		if(iter1==s.end())iter1--;
		if(iter2==ss.end())iter2--;
		ans=min(pre[(flag2?iter2->second:0)],pre[(flag1?iter1->second:0)])+b;
		cout<<ans<<' ';
	}
	cout<<endl;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--){
		if(C==15 || C==16 || C==17)solveC();
		else solve();
	}
}
