#include<bits/stdc++.h>
using namespace std;

const int maxn=1e9+10; 

struct moster{
	int attack;
	int position;
}a[maxn];
bool cmp(moster a,moster b){
	return a.position<b.position;
}
int u0;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t){
		t--;
		int n,q;
		bool flag=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].attack;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].position;
		}
		int b,yi,r;
		cin>>b>>yi>>r;
		sort(a+1,a+1+n,cmp);
		int last,begin;
		last=n;
		begin=1;
		int mid=(last+begin)/2;
		while(1){
			if(a[mid].position>yi){
				if(a[mid-1].position<yi){
					u0=mid;
					break;
				}
				else {
					last=mid;
					mid=(mid+begin)/2;		
				}
			}
			else if(a[mid].position<yi){
				if(a[mid+1].position>=yi){
					u0=mid+1;
					break;
				}
			else {
				begin =mid;
				mid=(mid+last)/2;
			}
			}	
			else if(a[mid].position=yi){
				u0=mid;
				break;
			}
		int l;
		int now=u0;
		r=r-a[u0].position-y0;
		if(a[u0].attack>y0){
			flag=1;
			l=u0;
			now=u0-1;
		}
		else {
			b+=a[u0].attack;
			l=u0;
			now=u0+1;
		}
		while(r>=0){
			int move;
			if(a[l].position>a[now].position) move=a[l].position-a[now].position;
			else move=a[now].position-a[l].position;
			r=r-move;
			if(a[now].attack<=b) b+=a[now].attack;
			else if(now>u0&&(a[now].attack>b){
				flag=1;
				r=r-(now-a[u0-1].position)
			}
			else {
				cout<<b<<endl;
				
			}
			l=now;
			if(!flag) now++;
			else{
				now--
			}
			if(now<1){
				cout<<b;
				break;
			else if(a[now].attack>b){
				cout<<b;
				break;
			}
			}
			
		}
		}	
	}
	return 0;
}
