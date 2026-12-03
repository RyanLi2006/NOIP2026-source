#include<bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
#define int long long

int n,q;
int query(vector<pair<int,int> > a,int pos,int atk,int tim){
	int tow=1;
	while(tim>=0){
//		cout<<"time: "<<tim<<'\n';
		if(a[pos].sec<=atk) atk+=a[pos].sec,a[pos].sec=0/*,cerr<<"at "<<pos<<" win, atk="<<atk<<'\n'*/;
		else tow*=-1/*,cerr<<"at "<<pos<<" fail,tow="<<tow<<'\n'*/;
		if(pos+tow>n||pos+tow<1) break;
		if(a[pos].sec>atk&&a[pos+tow].sec>atk) break;
		tim-=abs(a[pos].fir-a[pos+tow].fir);
		pos+=tow;
	}
//	cerr<<"ans: ";
	return atk;
}

void work(){
	cin>>n>>q;
	vector<pair<int,int>> a(n+1);
	for(int i=1;i<=n;++i){
		cin>>a[i].sec;
	}
	for(int i=1;i<=n;++i){
		cin>>a[i].fir;
	}
	for(int i=1;i<=q;++i){
		int b,y,r;
		cin>>b>>y>>r;
		int x=upper_bound(a.begin()+1,a.end(),make_pair(y,0ll))-a.begin();
		if(x>n){
			cout<<b;
			goto ed;
		}
		if(a[x].fir<y) x++;
		if(x>n){
			cout<<b;
			goto ed;
		}
		r-=a[x].fir-y;
//		cerr<<"pos: "<<x<<'\n';
//		cerr<<"sttim: "<<r<<'\n';
		cout<<query(a,x,b,r);
		ed:;
		if(i!=q) cout<<' '; 
	}
	cout<<'\n';
}

int c,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>t;
	while(t--) work();
//	work();
	return 0;
} 
