#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL inf=1e18;
const int N=5e5+5;
void out(LL aa){
	if(aa<0){
		aa=-aa;
		putchar('-');
	}
	if(aa<=9)	putchar(aa+'0');
	else{
		out(aa/10);
		putchar(aa%10+'0');
	}
	return ;
}
LL a[N];
LL lsh[N],x[N],st1[N][21],st2[N][21],s[N];
LL sum(LL l,LL r){
	return s[r]-s[l-1];
}
void solve(){
	LL n,q,len=0;
	cin>>n>>q;
	for(int i=1;i<=n;i++)	cin>>a[i];
	for(int i=1;i<=n;i++){
		cin>>x[i];
		lsh[++len]=x[i];
	}
	//sort(lsh+1,lsh+len+1);
	//len=unique(lsh+1,lsh+len+1)-lsh-1;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=19;j++)	st1[i][j]=st2[i][j]=inf;
	}
	for(int i=1;i<=n;i++){
		x[i]=lower_bound(lsh+1,lsh+len+1,x[i])-lsh;
	}
	s[0]=0;
	for(int i=1;i<=n;i++){
		st1[i][0]=st2[i][0]=a[i];
		//printf("(%lld)",st1[i][0]);
		s[i]=s[i-1]+a[i];
	}
	for(int j=1;j<=19;j++){
		for(int i=1;i<=n && i+(1LL<<j)<=n+1 ;i++){
			st1[i][j]=max( st1[i][j-1] , st1[i+(1LL<<(j-1))][j-1] - sum(i,i+(1LL<<(j-1))-1) );
		}
	}
	for(int j=1;j<=19;j++){
		for(int i=n ; i>=1 && i-(1LL<<j)>=0 ; i--){
			st2[i][j]=max( st2[i][j-1] , st2[i-(1LL<<(j-1))][j-1] - sum(i-(1LL<<(j-1))+1 ,i));
		} 
	}
	/*for(int j=0;j<=19;j++)	{
		for(int i=1;i<=n;i++)	printf("%lld  ",st2[i][j]);printf("\n");
	}*/

	while(q--){
		bool flag=0;
		LL b,pos,tim;
		cin>>b>>pos>>tim;
		LL p=upper_bound(lsh+1,lsh+len+1,pos)-lsh;
		if(p==n+1){
			out(b);
			putchar(' ');
			continue;
		}
		tim-=lsh[p]-pos;
		//printf("(%lld %lld %lld)",p,tim,x[p]);
		//printf("(p=%lld)",p);
		if(tim<0){
			out(b);
			putchar(' ');
			continue;
		}
		LL l=p-1,r=p,lstl=inf,lstr=inf;
		while(1){
			if(tim==0){
				if(b>=a[r])	b+=a[r];
				out(b);putchar(' ');break;
			}
			for(int j=19;j>=0;j--){
				if(r+(1LL<<j)>=n+1)	continue;
				
				if(b>=st1[r][j]){//printf("(j=%d)",j);
					tim-=lsh[ r+(1LL<<j) ]-lsh[r];
					if(tim<0){
						tim+=lsh[ r+(1LL<<j) ]-lsh[r];
						continue; 
					}
					//printf("%lld")
					b+=sum(r,r+(1LL<<j)-1);
					r=r+(1LL<<j);
					//if(tim==0)	{ out(b);putchar(' ');flag=1;break; }
				}
			}
			if(flag)	break;
			if(r==n){
				if(tim<0)	{ out(b);putchar(' ');break; }
				if(b>=a[n]){
					r=n+1;
					b+=a[n];
					out(b);
					putchar(' ');
					break ;
				}	
				
			}
			if(tim==0){
				if(b>=a[r])	b+=a[r];
				out(b);putchar(' ');break;
			}
			if(tim<lsh[r+1]-lsh[r] && b>=a[r]) { out(b+a[r]);putchar(' ');break; }
			tim-=lsh[r]-lsh[l];
			
			if(tim<0){
				out(b);
				putchar(' ');
				break;
			}
			for(int j=19;j>=0;j--){
				if(l-(1LL<<j)<=0)	continue;
				if(b>=st1[l][j]){
					tim-=lsh[ l ]-lsh[l-(1LL<<j)];
					if(tim<0){
						tim+=lsh[ l ]-lsh[l-(1LL<<j)];
						continue;
					}
					
					b+=sum(l-(1LL<<j)+1,l);
					l=l-(1LL<<j);
					//if(tim==0)	{ out(b);putchar(' ');flag=1;break;  }
				}
			}
			if(flag)	break;
			if(l==1){
				if(tim<0){
					out(b);
					putchar(' ');
					break;
				}
				if(b>=a[1]){
					l=0;
					b+=a[1];
					out(b);
					putchar(' ');
					break ;
				}
			}
			if(tim==0){
				if(b>=a[l])	b+=a[l];
				out(b);putchar(' ');break;
			}
			if(tim<lsh[l]-lsh[l-1] && b>=a[l] )	{ out(b+a[l]);putchar(' ');break; }
			tim-=lsh[r]-lsh[l];
			if(tim<0)	{ out(b);putchar(' ');break; }
			if(l==lstl && r==lstr)	{ out(b);putchar(' ');break; }
			lstl=l,lstr=r;
		}
	}
	putchar('\n');
	return ;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	LL c,T;
	cin>>c>>T;
	while(T--)	solve();
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000

0 4
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
6 6
8 1 1 1 1 1
-6 -4 -2 0 2 4
6 1000000000 1
6 1000000000 1
6 1000000000 2
5 1000000000 1000
6 1000000000 1000
7 1000000000 1000
6 6
30 1 1 1 1 1
-6 -4 -2 0 2 4
25 -840153759 1
25 -840153759 1
25 -840153759 2
24 -840153759 1000
25 -840153759 1000
26 -840153759 1000
*/
