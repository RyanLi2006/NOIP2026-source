#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int a[N],x[N];
struct ys{
	int g,z,s; 
}e[N];
bool check(int mid,int c){
	if(x[mid]>c) return 1;
	else return 0;
} 
int main(){
	ios::sync_with_stdio(0),cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t,c;
	cin>>c>>t;
	while(t--){
		int n,m;
		cin>>m>>n;
		for(int i=1;i<=m;i++){
			cin>>a[i];
		}
		for(int i=1;i<=m;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			cin>>e[i].g>>e[i].z>>e[i].s;
			if(e[i].z<x[1]){
				int next=1,f=0;
				while(e[i].s>0){
					e[i].z++;
					e[i].s--;
					if(e[i].z==x[next]){
						if(e[i].g>=a[next]){
							e[i].g+=a[next];
							a[next]=0;
							next++;
							if(next>m)break;
						}else{
							f=1;
							cout<<e[i].g<<"\n";
							break;
						}
					}
				}
				if(!f)cout<<e[i].g<<"\n";
				continue;
			} 
		    int l=1,r=N;
		    while(l<r){
			    int mid=(l+r)>>1;
			    if(check(mid,e[i].z))r=mid;
			    else l=mid+1;
		    }
			int next=r,f=0,flag=1,op=0;
				while(e[i].s>0){
					if(flag==1)e[i].z++;
					else e[i].z--;
					e[i].s--;
					if(e[i].z==x[next]){
						if(e[i].g>=a[next]){
							e[i].g+=a[next];
							a[next]=0;
							if(flag==1)next++;
							else next--;
							if(next>m||next<0)break;
						}else{
							flag=0;
							next--;
							if(f==1)op=2;
							f=1;
						}
					}
					if(op==2)break; 
				}
				cout<<e[i].g<<"\n";
				continue;	
		}
	}
	return 0;
} 
