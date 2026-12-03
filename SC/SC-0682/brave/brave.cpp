#include<bits/stdc++.h>
using namespace std;

long long a[500500],x[500500];

struct bbb{
	long long l,r;
}link[500500];

void sub( long long x ){
	long long lt=link[x].l,rt= link[x].r;
	link[lt].r=rt;
	link[rt].l=lt;
}

inline void read( long long &x ){
	x=0;
	char c;
	long long f=1;
	while( (c=getchar())<48 ) if( c==45 ) f=-1;
	do x=(x<<3)+(x<<1)+(c^48);
	while( (c=getchar())>47 );
	x*=f;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	long long id,qt;
	read(id);
	read(qt);
	while( qt-- ){
		long long n,q;
		read(n);
		read(q);
		for( int i=1; i<=n; ++i ){
			read(a[i]);
		}
		for( int i=1; i<=n; ++i ){
			read(x[i]);
		}
		while( q-- ){
			long long b,pos,tim;
			bool to=1;
			read(b);
			read(pos);
			read(tim);
			for( int i=1; i<=n; ++i ){
				link[i].l=i-1;
				link[i].r=i+1;
			}
			link[0].r=1;
			link[n+1].l=n;
			long long tmp=pos;
			pos=lower_bound( x+1,x+n+1,pos )-x;
			tim-=x[pos]-tmp;
			int last=-1;
			while( tim>=0 ){
				if( 1<=pos and pos<=n ){
					if( a[pos]<=b ){
						b+=a[pos];
						sub(pos);
					}
					else{
						to=!to;
					}
				}
				if( to ){
					if( pos>n ) break;
					if( link[pos].r==last ) break;
					last=pos;
					tim-=x[link[pos].r]-x[pos];
					pos=link[pos].r;
				}
				else{
					if( pos<1 ) break;
					if( link[pos].l==last ) break;
					last=pos;
					tim-=x[pos]-x[link[pos].l];
					pos=link[pos].l;
				}
			}
			printf("%lld",b);
			putchar(' ');
		}
		putchar('\n');
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}