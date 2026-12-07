#include<bits/stdc++.h>
using namespace std;
struct p{
	long long x;
	long long a;
};
bool fun(p a,p b){
	return a.x<b.x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=0,t=0;
	scanf("%d %d",&c,&t);
	while(t--){
		int n=0,q=0;
		scanf("%d %d",&n,&q);
		vector<p> b(n);
		for(int i=0;i<n;i++){
			cin>>b[i].a;
		}
		for(int i=0;i<n;i++){
			cin>>b[i].x;
		}
		for(int j=0;j<q;j++){
			p be={};
			long long r=0;
			cin>>be.a>>be.x>>r;
			sort(b.begin(),b.end(),fun);
			if(be.x>b[n-1].x){
				cout<<be.a<<" ";
				
				continue;
			}
			for(int i=0;i<n-1;i++){
				if(be.x>b[i].x&&be.x<=b[i+1].x){
					if(b[i].a>be.a&&b[i+1].a>be.a){
						cout<<be.a<<" ";
						
						continue;
					}
				}else{
					break;
				}
			}
			vector <int> in;
			int stp=1;
			while(true){
				
				if(r==0){
					break;
				}
				be.x+=stp;
				r--;
				
				bool fl=false;
				
				for(int k=0;k<n;k++){
					
					if(be.x==b[k].x){
						for(int ki=0;ki<in.size();ki++){
							if(k==in[ki]){
								fl=true;
							}
						}
						
						if(!fl){
							in.push_back(k);
							if(be.a>=b[k].a){
								be.a+=b[k].a;
							}else{
								stp=-1;
							
							}
						}
					}
				}
				
				
			}
			printf("%lld ",be.a);
		}
		cout<<"\n";
	}
	return 0;
} 
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000000000

*/

