#include<iostream>
using namespace std;
const int N=1e6+5;
int a[N],x[N],line[2*N];
int n,q;
int main(){
	freopen("brave.in","r",stdin);
	freopen
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			x[i]+=N;
			x[i]-=5;
			line[x[i]]=a[i];
		}
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			y+=N;
			y-=5;
			int v=1;
			while(r>0){
				
				r--;
				y+=v;
				if(line[y]!=0&&line[y]<=b){
					b+=line[y];
					line[y]=0;
				}else if(line[y]!=0&&line[y]>b){
					v=-v;
				}
		    }
		    cout<<b<<endl;
	    }
    }
	return 0;
}
