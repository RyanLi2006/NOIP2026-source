#include<bits/stdc++.h>
#define N 10005
using namespace std;
typedef long long ll;
int n,Q;
struct node{
    ll a,x;
}ft[N];
list<node>l,q;
void solve(){
	cin>>n>>Q;
    for(int i=1;i<=n;i++){
        ll a;
        cin>>a;
        ft[i].a=a;
    }
    for(int i=1;i<=n;i++){
        ll x;
        cin>>x;
        ft[i].x=x;
    }
    ft[0].a=ft[n+1].a=-1;
    ft[n+1].x=2e9+5;
    ft[0].x=0-ft[n+1].x;
    for(int i=0;i<=n+1;i++){
    	l.push_back(ft[i]);
	}
    while(Q--){
        ll b,y,r;
        cin>>b>>y>>r;
        q=l;
        list<node>::iterator k,ex;
        for(list<node>::iterator i=q.begin();i!=q.end();i++){
        	k=i;
        	k++;
            if((*i).x<y&&y<=(*k).x){
            	q.insert(k,{0,y});
            	k=i++;
            	break;
			}
        }
        bool p=true,del=true;
        while(true){
        	ex=k;
        	if(p){
        		ex++;
			}else{
				ex--;
			}
			if((*ex).a==-1||abs((*k).x-(*ex).x)>r){
				break;
			}
			r-=abs((*k).x-(*ex).x);
			if(del){
				l.erase(k);
				del=false;
			}
			if((*ex).a>b){
				p=!p;
			}else{
				b+=(*ex).a;
				del=true;
			}
		}
		cout<<b<<' ';
    }
    cout<<'\n';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}
