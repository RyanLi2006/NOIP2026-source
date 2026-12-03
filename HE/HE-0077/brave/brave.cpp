#include<bits/stdc++.h> 
using namespace std;
#define endl "\n"
#define int long long
typedef long long ll;
const int N=6e5+5;
int a[N],x[N];
ll sum[N];
int _,T;
ll b,y,r;
int n,q,ans,res;
bool vis[N];
bool check(int pos,bool op){
	if(op){
		if(pos==1){
			if(a[pos]>b){
				return true;
			}
		}
		
		if(pos==n+1){
			return true;
		}
	}
	if(!op){
		if(pos==1){
			return true;
		}
		if(pos==n+1){
			if(a[pos-1]>b){
				return true;
			}
		}
	}
		
	if(a[pos]>b&&a[pos-1]>b){	
		
		return true;
	}
	return false;
}
void solve1(int pos){
	for(int i=1;i<=n;i++){
		vis[i]=false;
	}
	bool op=true;
	int cnt=20905;
	while(r>=0&&cnt>=0){
		cnt--;
//		cerr<<pos<<endl;
		if(check(pos,op)){
			break;	
		}	
		if(op){
			if(pos>n) return ;
			while(vis[pos]){
				pos++;
				if(pos>n) return ;
			} 
			
			if(r-(x[pos]-y)>=0){

				if(b>=a[pos]){
					b+=a[pos];
					r-=(x[pos]-y);
					y=x[pos];
					
					vis[pos]=true;
				}else{
					op=!op;
					r-=(x[pos]-y);
					y=x[pos];
				}
			}else{
				return;
			}
			
		}
		else if(!op){		
			if(pos==1) return ;
			while(vis[pos-1]){
				pos--;
				if(pos==1) return ;
			}
//			cerr<<"|"<<r<<"&"<<y<<"&"<<r-(y-x[pos-1])<<"|";
			if(r-(y-x[pos-1])>=0){
				if(b>=a[pos-1]){
					b+=a[pos-1];
					r-=(y-x[pos-1]);
					y=x[pos-1];
					
					vis[pos-1]=true;
				}else{
					op=!op;
					r-=(y-x[pos-1]);
					y=x[pos-1];
				}
			}else{
				return;
			}
			
		}
		

	
	}
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin >>_>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			int pos=lower_bound(x+1,x+1+n,y)-x;
			if(pos>n){
				cout<<b<<' ';
				continue;
			}
			else if(pos==1){
				if(a[pos]>b){
					cout<<b<<' ';
					continue;
				}
			}else{
				if(a[pos]>b&&a[pos-1]>b){
					cout<<b<<' ';		
					continue;
				}
			}

			solve1(pos);
			
			cout<<b<<' ';
			
		}
		cout<<endl;

	}
		
	return 0;
}
