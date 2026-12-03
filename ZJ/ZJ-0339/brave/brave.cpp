#include <bits/stdc++.h>
#define int long long
using namespace std;
using P=pair<int,int>;

const int N=5e5+100;

int C,T;

int n,q;
int hurt[N],x[N];

struct node{
	int pos,id;
	bool operator < (node b) const{
		return pos<b.pos;	
	}
};

set <node> s;

void init()
{
	cin>>n>>q;
	
	for(int i=1;i<=n;i++) cin>>hurt[i];
	for(int i=1;i<=n;i++) cin>>x[i];
}

void solve()
{
	s.clear();
	for(int i=1;i<=n;i++) s.insert( {x[i],i} );
	
	int h,pos,t;
	cin>>h>>pos>>t;
	
	int toward=1,last_h=-1;
	
	while(1)
	{
		if(s.empty()){
			//cout<<"break 1 ";
			break;
		}
		
		auto it=s.lower_bound( {pos,0} );
		
		if(toward==0){
			--it;
		}
	
		if( it==s.end() || it==(--s.begin()) ){
			//cout<<"break 2 ";
			break;
		}
		
		int id=(*it).id;
		//cout<<id<<" "<<abs(x[id]-pos)<<"\n";
		
		if(abs(x[id]-pos)>t){
			//cout<<"break 3 ";
			break;
		}
		
		t-=abs(x[id]-pos);
		
		if(hurt[id]>h)
		{
			toward=1-toward;
			pos=x[id];
			
			if(last_h==h){
				//cout<<"break 4 "<<" ";
				break;
			}
			
			last_h=h;
		}
		else
		{
			h+=hurt[id];
			s.erase(it);
			pos=x[id];
		}
		
		if(t==0){
			//cout<<"break 5 ";
			break;
		}
	}
	
	//cout<<"ans== "<<h<<"\n";
	cout<<h<<" ";
}

signed main()
{
	freopen("brave.in" ,"r",stdin );
	freopen("brave.out","w",stdout);

	ios::sync_with_stdio();
	cin.tie(0);
	
	cin>>C>>T;
	
	while(T--){
		init();
		while(q--) solve();
		cout<<"\n";
	}
	
	return 0;
}
/*
0 1
5 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
*/
