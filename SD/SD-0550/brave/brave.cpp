#include<bits/stdc++.h>
using namespace std;
const int N=200000;
struct monsters{
	long long x,a;
}mons[N];
int n,q,c,t;
long long braver[N],bravey[N],braveb[N],b,y,r;
bool cmp(monsters xx,monsters yy){
    return xx.x<yy.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mons[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>mons[i].x;
		}
		for(int i=1;i<=q;i++){
			cin>>braveb[i]>>bravey[i]>>braver[i];
		}
		sort(mons+1,mons+1+n,cmp);
		for(int i=1;i<=q;i++){
			b=braveb[i];
			y=bravey[i];
			r=braver[i];
		    int single=1,step=r,forward=1,m=0;
		    while(mons[single].x<y){
		    	single++;
			}
			while(step-abs(mons[single].x-y)>=0&&single>=1&&single<=n){
				step-=abs(mons[single].x-y);
				y=mons[single].x;
				if(b>=mons[single].a){
					if(forward==1) {
					    b=b+mons[single].a;
					    single++;
					}else{ 
					    b=b+mons[single].a;        
					    single--;
					}
				}else{
					swap(forward,m);
					if(forward==1) {single++;}
					else{ single--;}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
		for(int i=1;i<=n;i++){
			mons[i].a=0;
		}
		for(int i=1;i<=n;i++){
			mons[i].x=0;
		}
		for(int i=1;i<=q;i++){
			braveb[i]=0;
			bravey[i]=0;
			braver[i]=0;
		}
	}
	return 0;
}
