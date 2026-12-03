#include<bits/stdc++.h>
using namespace std;
struct monster{
	long long ai;
	long long xi;
	bool heal;
}mons[500005];
struct braver{
	long long bj;
	long long yj;
	long long rj;
}br[500005];
long long ts[30][100005];
int qs[30];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	int t1=t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mons[i].ai;
		}
		for(int i=1;i<=n;i++){
			cin>>mons[i].xi;
		}
		for(int i=1;i<=q;i++){
			cin>>br[i].bj>>br[i].yj>>br[i].rj;
		}
		for(int i=1;i<=q;i++){
			int k=0;
			vector<int>lines;
			for(int j=1;j<=n;j++){
			mons[j].heal=1;}
			bool dire=1;
			int chu=0;
			for(int j=1;j<=n;j++){
				if(mons[j].xi>br[i].yj){
					chu=j;
					j=n+5;
				}
			}
			while(br[i].rj>0){
				if(chu==n||chu==0){br[i].rj=-1;}
				if(k>1){
				if((br[i].bj<lines[k-2])&&(br[i].bj<lines[k-1])){
					br[i].rj=-1;
				}}
				long long ti=abs(br[i].yj-mons[chu].xi);
				if(mons[chu].heal){lines.push_back(mons[chu].ai);}
				if(br[i].rj-ti>=0){
					if(br[i].bj>=lines[k]){
						mons[chu].heal=0;
						br[i].bj+=lines[k];
						br[i].rj-=ti;
						if(dire){chu++;
						}else if(dire==0){
							chu--;
						}
						k++;
					}else if(br[i].bj<lines[k]){
						if(dire){dire=0;
						chu--;
						while(mons[chu].heal=0){
							chu--;}
							}else if(dire==0){
							dire=1;
							chu++;
							while(mons[chu].heal=0){
								chu++;}
						}
					}
				}else if(br[i].rj-ti<0){
					br[i].rj=-1;}
		}
			ts[t1-t][i]=br[i].bj;
		}
		qs[t1-t]=q;
	}
	for(int i=1;i<=t1;i++){
		for(int j=1;j<=qs[i];j++){
			cout<<ts[i][j]<<" ";
		}
		cout<<endl;
	}
	return 0;
}
