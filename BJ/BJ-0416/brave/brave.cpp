#include<bits/stdc++.h>
using namespace std;
pair<int,int> m[500001];
int info[500001];
map<int,bool> cut;
bool cmp(pair<int,int> a,pair<int,int> b){
	return a.first<b.first;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    int t;
    cin>>t>>t;
    while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>info[i];
		}
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			m[i]={x,info[i]};
		}
		sort(m+1,m+n+1,cmp);
		while(q--){
			cut.clear();
			long long b,y,r,stp,stv,sti;
			bool p=0,f=0;
			int lw=-2147483647,rw=2147483647;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(m[i].first>y){
					sti=i;
					stp=m[i].first;
					stv=m[i].second;
					f=1;
					break;
				}
			}
			if(f==0) r=0;
			while(r>0){
				r-=abs(stp-y);
				if(r<0) break;
				if(b>=stv){
					b+=stv;
					cut[sti]=1;
					y=stp;
				}
				else{
					if(p==0&&stp==rw) break;
					else if(p==1&&stp==lw) break;
					if(p==0) rw=stp;
					else if(p==1) lw=stp;
					p^=1;
					y=stp;
				}
				if(p==0){
					sti++;
					while(cut[sti]) sti++;
					if(sti>n) break;
					stp=m[sti].first;
					stv=m[sti].second;
				}
				else if(p==1){
					sti--;
					while(cut[sti]) sti--;
					if(sti<1) break;
					stp=m[sti].first;
					stv=m[sti].second;
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
    return 0;
}
