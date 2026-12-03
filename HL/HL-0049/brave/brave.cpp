#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;


int C,T;

int n,q;

vector<int> val(1);
vector<int> pos(1);


vector<int> ps(1);
vector<int> pt(1);

int b,y,r;

int op(int p,int time,int v){
	int ti=0;
	int ans=v;
	int l=y,r=y;
	int tl=p,tr=p;
	bool flag=false;
	bool check=false;
	if(val[p]<=v&&pos[p]-y<=time){
		ans+=val[p];
	}
	
	for(int i=p+1;i<=n;i++){
		if(time>=pos[i]-y){
			if(ans+ps[i-1]-ps[p+1]>=ps[i]-ps[i-1]){
			tr=i;
			}else{
				check=true;
				break;
			}
		}else{
			check=true;
			break;	
		}
		
		
		
	}
	int t=0;
	if(time>pos[n]-y&&!check){
			flag=true;
		}
		ans+=ps[tr]-ps[p];
		t=pos[tr]-y;
		if(time<=2*t){
			return ans;
		}
		time-=2*t;
	
	//return time;
	
	time-=pos[p]-y;
	if(!flag){
	for(int i=p-1;i>=1;i--){
		if(time>=y-pos[i]){
			if(ans+ps[p-1]-ps[i-1]>=ps[i]-ps[i-1]){
			tl=i;
			}else{
				break;
			}
		}else break;
		
	}
	
	ans+=ps[p-1]-ps[tl-1];
		
	}
	
	return ans;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	
	cin>>C>>T;
	
	while(T--){
		cin>>n>>q;
		val.assign(n+5,0);
		pos.assign(n+5,0);
		ps.assign(n+5,0);
		pt.assign(n+5,0);
		for(int i=1;i<=n;i++){
			cin>>val[i];
			ps[i]=ps[i-1]+val[i];
			
		}
		for(int i=1;i<=n;i++){
			cin>>pos[i];
			//pt[i]=pt[i-1]+abs(pos[i]);
		}
		
		
		
		while(q--){
			int ans=0;
			cin>>b>>y>>r;// val  pos  time
			int p=lower_bound(pos.begin()+1,pos.begin()+n+1,y)-pos.begin();
			
		
			if(p>n){
				cout<<b<<" ";
				continue;
			}
			
			
			cout<<op(p,r,b)<<" ";
			
	
			
		}
		cout<<'\n';
	}
	
	return 0;
}
