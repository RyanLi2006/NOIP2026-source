#include<bits/stdc++.h>
using namespace std;
const int N=6*1e5+10;
#define LL long long 
int a[N],pos[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int n,q,c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int maxpos=-INT_MAX;
		int minpos=INT_MAX;
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>pos[i];
			maxpos=max(maxpos,pos[i]);
			minpos=min(minpos,pos[i]);
		}
		while(q--){
			LL atker,poss,r;
			cin>>atker>>poss>>r;
			int posn=-10;
			for(int i=0;i<n;i++){
				if(pos[i]>poss){
					posn=i;
					break;//第一个比勇者右侧的下标 
				}	
			}
			//cout<<'\n'<<"posn:"<<posn<<'\n'; //	
			if(posn==-10){//勇者右面没有怪物 
				cout<<atker;
				continue;
			}
			
			bool ok=true;//打得过
			int tm=1; 
			for(int i=posn;i<n&&i>=0;i+=tm){//i是第i只怪物下标 
				if(atker>=a[i]){
					if(r-abs(poss-pos[i])>=0){
						ok=true;
						atker+=a[i];
						a[i]=0;
						r-=abs(poss-pos[i]);
						poss=pos[i];
					}
					else break;
				}else{
					if(r-abs(poss-pos[i])>=0){
					 
						ok=false;
					}
				}
				if(!ok) tm=-tm;
			}
			cout<<atker<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
