#include <bits/stdc++.h>
using namespace std;
long long n,i,j,k,t,x,y,m,c,u,T,q;
bool f;
pair <long long,long long> d;
struct node{
	long long at,pos;
}a[100005];
set <pair <long long,long long> > s;  
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(i=1;i<=n;i++){
			cin>>a[i].at;
		}
		for(i=1;i<=n;i++){
			cin>>a[i].pos;
		}
		for(i=1;i<=q;i++){
			s.clear();
			for(j=1;j<=n;j++){
				s.insert({a[j].pos,a[j].at});
			}
			
			cin>>k>>x>>t;
			f=0;
			while(t){
				//cout<<'%';
				//cout<<k<<' '<<x<<' '<<f<<' '<<t<<endl;
				auto l=s.lower_bound({x,0});
				
				auto r=s.lower_bound({x+1,0});
				if(l!=s.begin()&&r!=s.end()){
					l--;
					if((*l).second>k&&(*r).second>k){
					cout<<k<<' ';
					break;
				}
				}
				
				if(f==0){
					auto e=s.lower_bound({x+1,0});
					if(e==s.end()){
						cout<<k<<' ';
						//cout<<'*';
						break;
					}
					
					d=*e;
					//cout<<d.first<<' '<<d.second<<endl;
					if(d.first-x>t){
						cout<<k<<' ';
						//cout<<'&';
						break;
					}
					t-=d.first-x;
					x=d.first;
					if(d.second<=k){
						//cout<<'*';
					//	cout<<d.first<<' '<<d.second<<' '<<k<<endl;
						k+=d.second;
						s.erase(e);
					}
					else{
						f=1;
					}
					//cout<<t<<' '<<x<<endl;
				}
				else if(f==1){
					auto e=s.lower_bound({x,0});
					if(e==s.begin()){
						cout<<k<<' ';
						break;
					}
					e--;
					d=*e;
					//cout<<d.first<<' '<<d.second<<endl;
					if(x-d.first>t){
						cout<<k<<' ';
						break;
					}
					t-=x-d.first;
					x=d.first;
					if(d.second<=k){
						//cout<<d.first<<' '<<d.second<<' '<<k<<endl;
						k+=d.second;
						s.erase(e);
					}
					else{
						f=0;
					}
				}
			}
			if(t==0){
				cout<<k<<' ';
			}
		}
		cout<<'\n';
		for(i=1;i<=n;i++){
			a[i]={0,0};
		}
	}
	return 0;
}


