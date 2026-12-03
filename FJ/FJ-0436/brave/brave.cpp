#include<iostream>
#include<cstring>
#include<cmath>
using namespace std;
const int N=5*1e5+10;
struct Node{
	int a,x;
}e[N];
int c,t,book[N],n;
int cha(int y){
	int left=1,right=n,tar=0;
	while(left<=right){
		int mid=(left+right)>>1;
		if(e[mid].x>y)
		{
			right=mid-1;
			tar=mid;
		}
		else{
			left=mid+1;
		}
	}
	return tar;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int q;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)
		scanf("%d",&e[i].a);//¹¥»÷Á¦ 
		for(int i=1;i<=n;i++)
		scanf("%d",&e[i].x);//×ø±ê 
		while(q--){
			int y,r,left=0,right=0,z=1;
			long long b;
			scanf("%lld %d %d",&b,&y,&r);
			memset(book,0,sizeof(book));
			right=cha(y);
			left=right-1;
			if(right==0){
				printf("%lld ",b);
				continue;
			}
			while(r){
				int tar;
				if(z==1)
				tar=right;
				else
				tar=left;
				r-=abs(e[tar].x-y);
				if(r<0||(e[right].a>b&&e[left].a>b))
				break;
				y=e[tar].x;
				if(z==1){
					if(e[tar].a<=b){
						b+=e[tar].a;
						book[tar]=1;
						right++;
						if(right==n+1)
						break;
					}
					else
					z=0;
				}
				else{
					if(e[tar].a<=b){
						b+=e[tar].a;
						book[tar]=1;
						left--;
						if(left==0)
						break;
					}
					else
					z=1;
				}
			}
			printf("%lld ",b);
		}
		cout<<"\n";
	}
	return 0;
}
