#include<bits/stdc++.h>

using namespace std;

using ll=long long;

using db=double;

#define int ll

#define endl '\n'

const int N = 5e5+8;
int c,n,q; 
struct node{
	int a,pos;
};
bool vis[N],bt[N];
vector<node> pa(N);

bool cmp(node x,node y){
	return x.pos<y.pos; 
}

void solve1(int b,int y,int r){
	int fs=1;
	int lef=1,rig=n,ps=-1;
	while(lef<=rig){
		int mid=lef+rig>>1;
		if(pa[mid].pos<=y){
			ps=mid;
			lef=mid+1;
		}else{
			rig=mid-1;
		}
	}
	ps++;
	if(ps>n){
		cout<<b<<' ';
		return;
	}
	if(ps==0) ps++;
	r-=pa[ps].pos-y;
	//cout<<ps<<' '<<r<<endl;
	while(ps<=n&&ps>=1&&!bt[ps]&&r>=0){
		if(!vis[ps]){
			vis[ps]=1;
			if(pa[ps].a<=b){
				b+=pa[ps].a;
				bt[ps]=1;
			}else{
				if(fs==1) fs=-1;
				else fs=1;	
				//cout<<fs<<' '<<ps<<endl;
			}
		}else{
			if(!bt[ps]){
				if(pa[ps].a<=b){
					b+=pa[ps].a;
					bt[ps]=1;
				}else{
					cout<<b<<' ';
					return;
				}
			}
		}
		ps+=fs;
		if(ps==n+1||ps==0){
			cout<<b<<' ';
			return;
		}
		r-=pa[ps].pos-pa[ps-fs].pos;
		//cout<<ps<<' '<<b<<' '<<r<<endl;
	}
	cout<<b<<' ';
	return;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>pa[i].a;
		vis[i]=0,bt[i]=0;
	}
	for(int i=1;i<=n;i++){
		cin>>pa[i].pos;
	}  
	sort(pa.begin()+1,pa.begin()+n+1,cmp);
	for(int m=1;m<=q;m++){
		int b,y,r; cin>>b>>y>>r;
		if(c==1||c==4||c==5||c==6){
			for(int i=1;i<=n;i++){
				vis[i]=0,bt[i]=0;
			}
			solve1(b,y,r); 
			//cout<<endl;
		}
	}
	
	return;
}

signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	freopen("brave.in","r",stdin);	
	freopen("brave.out","w",stdout);
	
	int t; cin>>c>>t;
	while(t--){
		solve();
		cout<<endl;
	}
	
	return 0;
}

/*
1 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 3
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1


*/

