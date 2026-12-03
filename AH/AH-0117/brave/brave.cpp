#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=500050;
int  x[N],a[N];
int find(int f,int l,int r){
	int mid=(l+r)/2;
	if(l==r) return l;
	if(x[mid]>f){	
		return find(f,l,mid);
	}
	else return find(f,mid+1,r);
}
void solve(){//zhuanzhedian
	int n,q;cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		int b,y,r;
		while(q--){
			//cout<<"Q:"<<q<<' ';
		cin>>b>>y>>r;
		if(y>x[n]) {
			cout<<b<<' ' ;
			continue;
			}
		int zz=find(y,1,n)-1,now=zz+1;
		int zz_pre=0;
		while(r>0){
			if(now==n+1) {//tepan&youhua
			cout<<b<<' ';
			break	;	
			}
			if(now==0){
				cout<<b<<' ';
				break;
			}//cout<<"R"<<r<<'\n';
			
			if(r<abs(y-x[now])){cout<<b<<' ';break;}//bushubugou
			//bushuzugou
           if(a[now]<=b){//dadeguo
				b+=a[now];
				r-=abs(y-x[now]);
				y=x[now];
				if(zz<now)
				now++;
				else now--;
		   }
		   else {//dabuguo  paohuizhuanzhedian shezhizhuanzhedian shezhimubiao
				r-=abs(y-x[now]);//jianqubushu
				
				y=x[now];
				if(zz_pre==now){
					cout<<b<<' ';break;
				}
				zz_pre=zz;
				
				swap(zz,now);
		   }
			if(r<=0) {cout<<b<<' ';break;}	
		}
}

		cout<<'\n';
}
signed main(){
	        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
	int C,T;cin>>C>>T;
	
	while(T--){
		solve();
		
	}
}
