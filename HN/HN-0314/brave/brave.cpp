#include<bits/stdc++.h>
#define P pair<int,int>
#define v first
#define p second
#define ull unsigned long long
using namespace std;
const int N=5e5+5;
map<int,int> fight;
int change(int a){
	if(a>0) return -1;
	else return 1;
}
int finally(int f,int b,ull t,int l,int r){
	P now={f,b};
	int dir=1;
	while(t--){
		now.p+=dir;
		cout<<now.p<<' ';
		if(now.p>r||now.p<l) break;
		if(fight[now.p]!=0){
			int mon=fight[now.p];
			if(now.v>=mon){
				now.v+=mon;
				fight[now.p]=0;
			}else{
				dir=change(dir);
			}
		}
	}
	return now.v;
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int T,o;
	cin>>o>>T;
	while(T--){
		int n,q;
		fight.clear();
		cin>>n>>q;
		int arr[n];
		for(int i=0;i<n;i++) cin>>arr[i];
		int m_l=INT_MAX,m_r=INT_MIN;
		for(int i=0;i<n;i++){
			int a;
			cin>>a;
			m_l=min(m_l,a);
			m_r=max(m_r,a);
			fight[a]=arr[i];
		}
		cout<<m_l<<' '<<m_r<<'\n';
		for(int i=0;i<q;i++){
			int bf,xy;
			ull t;
			cin>>bf>>xy>>t;
			cout<<finally(bf,xy,t,m_l,m_r)<<' ';

		}
		cout<<'\n';
	}
	return 0;
}
