#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a[500099],zb,n,q,b,y,r;
map<int,int> dl,dlfb;
map<int,int>::iterator it,oldit,iit;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	for(int w=0;w<t;w++){
//		cout<<w<<" ";
		dlfb.clear();
		memset(a,0,sizeof(a));
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>zb;
			dlfb[zb]=a[i];
		}
		for(int i=0;i<q;i++){
//			cout<<i;
			dl=dlfb;
//			for(iit=dl.begin();iit!=dl.end();iit++){
//				cout<<iit->first<<" ";
//			}
			cin>>b>>y>>r;
			dl[y]=b;
			it=dl.find(y);
			bool bo=1,fx=1;
			for(;;){
				if(it==dl.end()&&fx||it==dl.begin()&&!fx) break;
				int time;
				time=it->first;
				oldit=it;
				if(fx){
					it++;
				}else{
					it--;
				}
//				cout<<oldit->first<<"->"<<it->first<<" ";
				if(bo) dl.erase(oldit);
				time=abs(time-it->first);
				r-=time;
				if(r<0)	break;
				if(b>=it->second){
					b+=it->second;
					bo=1;
				}else{
					if(!bo) break;
					bo=0;
					fx=!fx;
				}
//				cout<<"*";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
