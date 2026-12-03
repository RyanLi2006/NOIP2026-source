#include<bits/stdc++.h>
#define int long long
#define mod (int)1e9+7
using namespace std;
int c,t,n,p;
set<vector<int> > st;
int qmp(int a,int b){
	int base=a,res=1;
	while(b){
		if(b&1){
			res*=base;
			res%=mod;
		}
		base*=base;
		base%=mod;
		b>>=1;
	}
	return res;
}
void opt(){
	if(p==1){
		cout<<st.size()<<endl;
	}else{
		int ans=0;
		for(vector<int> vt:st){
			int cnt=0,tmp=1;
			for(int x:vt){
//				cout<<x<<' ';
				cnt+=x;
				cnt%=mod;
			}
			ans+=qmp(p,cnt);
			ans%=mod;
		}
		cout<<ans<<endl;
	}
}
void dfs(vector<int> a){
	queue<vector<int> > q;
	q.push(a);
	while(!q.empty()){
		vector<int> cur=q.front();
		q.pop();
		if(st.count(cur)){
			continue;
		}
		st.insert(cur);
		vector<int> fa=cur;
		for(int l=1;l<=n;l++){
			for(int r=l;r<=n;r++){
				for(int x=l;x<=r;x++){
					for(int f=l;f<=r;f++){
						a[f]=x;
					}
					q.push(a);
					for(int f=l;f<=r;f++){
						a[f]=fa[f];
					}
				}
			}
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
//	cout<<"ok!";
	while(t--){
		st.clear();
		cin>>n>>p;
		vector<int> a(n+1),b(n+1);
//		cout<<"ok!";
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
//		cout<<"ok!";
		dfs(a);
		opt();
	}
	return 0;
}
