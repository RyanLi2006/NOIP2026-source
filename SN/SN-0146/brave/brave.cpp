#include<bits/stdc++.h>
using namespace std;

long long C,T;

struct node{
	long long x;
	long long a;
	int B;//0代表还在，-1代表杀死了 
};
node A[500010];
bool cmp(node &a,node &b){
	return a.x<b.x;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		long long N,Q;
		cin>>N>>Q;
		for(long long i=1;i<=N;i++) cin>>A[i].a;
		for(long long i=1;i<=N;i++) cin>>A[i].x;
		for(long long i=1;i<=N;i++) A[i].B=0;
		sort(A+1,A+N+1,cmp);
		//cout<<endl;
	//	for(long long i=1;i<=N;i++) cout<<A[i].x<<" "<<A[i].a<<endl;
		while(Q--){
			long long b,y,r;
			cin>>b>>y>>r;
			int book=0;//0代表正方向，1代表负方向
			int book1=0;
			while(r>=0){
				if(book==0){
					if(y>A[N].x){
						cout<<b<<" ";
						r=-1e9;
					}else{
						long long h=0;
						for(long long i=1;i<=N;i++){
							if(A[i].B==0&&A[i].x>y){
								h=i;
								break;
							}
						}
						for(long long i=h;i<=N;i++){
							r-=(A[i].x-y);
							if(r<0){
								break;
							}
							y=A[i].x;
							if(y>A[N].x){
								cout<<b<<" ";
								r=-1e9;
							}
							if(A[i].a <=b&&A[i].B==0){
								b+=A[i].a;
								A[i].B=-1;
							}else if(A[i].a>b){
								book=1;
								break;
							}else{
								continue;
							}
						}
						if(y>=A[N].x){
							cout<<b<<" ";
							r=-1e9;
						}
						if(r<0){
							break;
						}
					}
				}
				if(book==1){
					if(y<A[1].x){
						cout<<b<<" ";
						r=-1e9;
					}else{
						long long h1=0;
						for(long long i=N;i>=1;i--){
							if(A[i].B==0&&A[i].x<y){
								h1=i;
								break;
							}
						}
					//	cout<<"*"<<A[h].x<<"*";
						for(long long i=h1;i>=1;i--){
							r-=(y-A[i].x);
							if(r<0){
								break;
							}
							y=A[i].x;
							if(y<A[1].x){
								cout<<b<<" ";
								r=-1e9;
							}
							if(A[i].a <=b&&A[i].B==0){
								b+=A[i].a;
								A[i].B=-1;
							}else if(A[i].a>b){
								book=0;
								break;
							}else{
								continue;
							}
						}
						if(y<=A[1].x){
							cout<<b<<" ";
							r=-1e9;
						}
						if(r<=0){
							break;
						}
					}
				}
				for(int i=1;i<=N;i++){
					book1+=A[i].B;
				}
				if(-book1==N){
					break;
				}
			} 
			if(r!=-1e9){
				cout<<b<<" ";
			}

		}
		cout<<endl;
	}
	return 0;
} 
