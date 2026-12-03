#include<bits/stdc++.h>
using namespace std;
int const N=5e5+5;
long long c,t,n,q,bx,yx,rx;
struct Node{
	int it_next,it_front;
	int num,place;
}a[N],b[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
//
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].num;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].place;
		}
//		
		a[0].place=-INT_MAX;
		a[0].it_front=-1;
		a[0].it_next=1;
		a[n+1].place=INT_MAX;
		a[n+1].it_front=n;
		a[n+1].it_next=-1;
		for(int i=1;i<=n;i++){
			a[i].it_front=i-1;
			a[i].it_next=i+1;
		}
//
		while(q--){
			for(int i=0;i<=n+1;i++){
				b[i].num=a[i].num;
				b[i].place=a[i].place;
				b[i].it_front=a[i].it_front;
				b[i].it_next=a[i].it_next;
			}
//
			cin>>bx>>yx>>rx;
			int direct=1;
			int starti;
			for(int i=1;i<=n;i++){
				if(b[i].place>yx){
					starti=i;
					break;
				}
			}
			rx=rx-b[starti].place+yx;
			if(b[starti].num>=bx) direct=-direct;
			else{
				bx+=b[starti].num;
				b[b[starti].it_front].it_next=b[starti].it_next;
				b[b[starti].it_next].it_front=b[starti].it_front;
			}
//
			int nowi=starti;
			while(rx>=0&&b[b[nowi].it_next].it_next!=-1&&b[b[nowi].it_front].it_front!=-1){
//
				if(direct==1){
					rx=rx-b[b[nowi].it_next].place+b[nowi].place;
					if(b[b[nowi].it_next].num>=bx) direct=-direct;
					else{
						bx+=b[b[nowi].it_next].num;
						b[b[b[nowi].it_next].it_front].it_next=b[b[nowi].it_next].it_next;
						b[b[b[nowi].it_next].it_next].it_front=b[b[nowi].it_next].it_front;
						nowi=b[nowi].it_next;
					}
				}
//
				else{
					rx=rx-b[nowi].place+b[b[nowi].it_front].place;
					if(b[nowi+1].num>=bx) direct=-direct;
					else{
						bx+=b[nowi].num;
						b[b[b[nowi].it_front].it_front].it_next=b[b[nowi].it_front].it_next;
						b[b[b[nowi].it_front].it_next].it_front=b[b[nowi].it_front].it_front;
						nowi=b[nowi].it_front;
					}
				}
			}
			cout<<bx<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
