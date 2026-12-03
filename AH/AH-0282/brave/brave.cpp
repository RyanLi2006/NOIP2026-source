#include<bits/stdc++.h>
using namespace std;
struct he{
	long long a,x;
}a[500010];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].a;
		for(int i=1;i<=n;i++) cin>>a[i].x;
		while(q--){
			stack<he> q1,q2;
			long long b,y,r;
			cin>>b>>y>>r;
			he o;
			o.a=b;
			o.x=y;
			for(int i=n;i>=1;i--){
				if(a[i].x<y){
					q1.push(o);
					break;
				}
				q1.push(a[i]);
			}
			if(q1.top().x!=o.x) q1.push(o);
			for(int i=1;i<=n;i++){
				if(a[i].x>y){
					q2.push(o);
					break;
				}
				q2.push(a[i]);
			}
			if(q1.top().x!=o.x) q1.push(o);
			bool fang=0,no=0;
			while(r>=0){
				if(!fang){
					if(q1.size()==1){
						cout<<q1.top().a<<" ";
						break;
					}
					he a1,a2;
					a1=q1.top();
					q1.pop();
					a2=q1.top();
					q1.pop();
					if(r<a2.x-a1.x){
						cout<<a1.a<<" ";
						break;
					}
					r-=(a2.x-a1.x);
					if(a1.a>=a2.a){
						a1.a+=a2.a;
						no=0;
					}else{
						fang=1;
						q1.push(a2);
						if(no){
							cout<<a1.a<<" ";
							break;
						}
						no=1;
					}
					a1.x=a2.x;
					q1.push(a1);
					q2.pop();
					q2.push(a1);
				}else{
					if(q2.size()==1){
						cout<<q2.top().a<<" ";
						break;
					}
					he a1,a2;
					a1=q2.top();
					q2.pop();
					a2=q2.top();
					q2.pop();
					if(r<a1.x-a2.x){
						cout<<a1.a<<" ";
						break;
					}
					r-=(a1.x-a2.x);
					if(a1.a>=a2.a){
						a1.a+=a2.a;
						no=0;
					}else{
						fang=0;
						q2.push(a2);
						if(no){
							cout<<a1.a<<" ";
							break;
						}
						no=1;
					}
					a1.x=a2.x;
					q2.push(a1);
					q1.pop();
					q1.push(a1);
				}
			}
		}
		cout<<endl;
	}
	return 0;
}
