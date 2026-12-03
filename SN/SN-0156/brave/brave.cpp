#include<bits/stdc++.h>
using namespace std;
struct Info{
	long long x;
	long long a;
	bool flag=false;
};
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		vector<Info> Mon(500010);
		int n,q;
		cin>>n>>q;
		for(int k=1;k<=n;k++){
			cin>>Mon[k].a;
		}
		for(int k=1;k<=n;k++){
			cin>>Mon[k].x;
			Mon[k].flag=true;
		}
		for(int j=1;j<=q;j++){
			long long b,y,r;
			cin>>b>>y>>r;
			while(r>0){
				int move=1;
				int mid=n/2;

				if(y*move<Mon[1].x*move){
					r-=abs(Mon[1].x-y);
					y=Mon[1].x;
				}else if(y*move>=Mon[n].x*move){
					cout<<b<<" ";
					return 0;
				}else if(y*move<Mon[mid].x*move && y*move>Mon[mid-1*move].x*move){
					r-=abs(Mon[mid].x-y);
					y=Mon[mid].x;
					if(Mon[mid].flag==false){
						continue;
					}else{
						if(b>=Mon[mid].a){
							b+=Mon[mid].a;
							Mon[mid].flag=false;
						}else{
							move*=-1;
						}
					}
				}else if(y*move<Mon[mid-1*move].x){
					mid=(mid+1)/2;
				}else if(y*move>Mon[mid].x){
					mid=(mid+n)/2;
				}
				if(mid>=n || mid<=1){
					break;
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
