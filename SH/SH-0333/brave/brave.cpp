#include<bits/stdc++.h> 
using namespace std;
long long n,q,x[500005],a[500005],b,y,r,ba,fr;
void xy(){
	cin>>b>>y>>r;
	int i=0;
	for(i=0;i<n&&y>x[i];i++);
	if(i>=n){

		cout<<b<<" ";
		return;
	}
	ba=i-1;fr=i;
	int fl=0;
	while(1){

		while(1){
		r-=x[fr]-y;
		if(r<0){

			cout<<b<<" ";return;
		}
		y=x[fr];

		if(a[fr]<=b){
			fl=0;
			b+=a[fr++];
		
			if(fr>=n){
 
				cout<<b<<" ";return;
			}
		}
		else{
		
			fl++;
			if(fl==2){

				cout<<b<<" ";return;
			}
			break;
		}
	}
	while(1){
		r-=y-x[ba];
	
		if(r<0){
			
			cout<<b<<" ";return;
		}

		y=x[ba];
		if(a[ba]<=b){
			fl=0;
			b+=a[ba--];
		
			if(ba<0){
			
				cout<<b<<" ";return;
			}
		}
		else{
	
			fl++;
			if(fl==2){
				
				cout<<b<<" ";return;
			}
			break;
		}
	}
	}
	
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		while(q--){
			xy();
			
		}
		cout<<endl;
	}
}
