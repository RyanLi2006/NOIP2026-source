#include <bits/stdc++.h>
using namespace std;

#define int long long

int read(){
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
} 
void write(int x){
	if(x<0) putchar('-'),x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

int Gcd(int x,int y){
	if(x<y)swap(x,y);
	if(y==0) return x;
	return Gcd(y,x%y);
}

int pw[20];

int n,q;
int a[500005];
int sl[500005];
int sr[500005];
int p[500005];

int qr[500005][20];
int ql[500005][20];

//int __cnt;

int ckr(int i,int S,int P){
	if(qr[i][0]>S||p[i]>P) return i-1;
	if(i==n) return i;
	if(qr[i+1][0]>S||p[i+1]>P) return i;
	for(int j=19;j>=1;j--){
//		__cnt++;
		while(i+pw[j]-1<=n&&qr[i][j]<=S&&p[i+pw[j]-1]<=P){
//			__cnt++;
			i=i+pw[j]-1;
		}
	}
	return i;
}
int ckl(int i,int S,int P){
	if(ql[i][0]>S||p[i]<P) return i+1;
	if(i==1) return i;
	if(ql[i-1][0]>S||p[i-1]<P) return i;
	for(int j=19;j>=1;j--){
//		__cnt++;
		while(i-pw[j]+1>=1&&ql[i][j]<=S&&p[i-pw[j]+1]>=P){
//			__cnt++;
			i=i-pw[j]+1;
		}
	}
	return i;
}

signed main(){
	
//	freopen("brave7.in","r",stdin);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	pw[0]=1;
	for(int i=1;i<20;i++){
		pw[i]=pw[i-1]*2;
	}
	
	read(); int T=read();
	for(int Test=1;Test<=T;Test++){
//		__cnt=0;
		n=read(); q=read();
//		if(Test==72){
//			cerr<<n<<" "<<q<<endl;
//		}
		for(int i=1;i<=n;i++){
			a[i]=read();
			sl[i]=sl[i-1]+a[i];
//			if(Test==72){
//				cerr<<a[i]<<" ";
//			}
		} sl[n+1]=0x3f3f3f3f3f3f3f3f;
//		if(Test==72){
//			cerr<<" \n";
//		}
		for(int i=1;i<=n;i++){
			p[i]=read();
//			if(Test==72){
//				cerr<<p[i]<<" ";
//			}
		}
//		if(Test==72){
//			cerr<<" \n";
//		}
		sr[n+1]=0;
		for(int i=n;i>=1;i--){
			sr[i]=sr[i+1]+a[i];
		} sr[0]=0x3f3f3f3f3f3f3f3f;
		
		for(int i=0;i<=n;i++){
			ql[i][0]=a[i]-sr[i+1];
			for(int j=1;j<20;j++){
				if(i-pw[j]+1<0) break;
				ql[i][j]=max(ql[i][j-1],ql[i-pw[j-1]][j-1]);
			}
		}
		for(int i=n+1;i>=1;i--){
			qr[i][0]=a[i]-sl[i-1];
			for(int j=1;j<20;j++){
				if(i+pw[j]-1>n+1) break;
				qr[i][j]=max(qr[i][j-1],qr[i+pw[j-1]][j-1]);
			}
		}
		
		for(int i=1;i<=q;i++){
			int b=read(); int y=read(); int t=read();
			
//			if(Test==72){
//				cerr<<b<<" "<<y<<" "<<t<<" \n";
//			}
			int l=n+1,r=n;
			l=upper_bound(p+1,p+n+1,y)-p;
			r=l-1;
//			cout<<"!"<<l<<" "<<r<<endl;
			while(t>0){
//				__cnt++;
//				cout<<"!"<<l<<" "<<r<<" "<<t<<" "<<y<<endl;
				int L=l;int R=r;
				if(r>=n) break;
				int to=ckr(r+1,b-sl[l-1],y+t);
				if(to>r){
					r=to;
					if(r>=n) break;
				}
				t=t-(p[r+1]-y+1);
				y=p[r+1]-1;
				
				if(l<=1||t<=0) break;
				to=ckl(l-1,b-sr[r+1],y-t);
				if(to<l){
					l=to;
					if(l<=1) break;
				}
				t=t-(y-p[l-1]+1);
				y=p[l-1]+1;
				
				if(L==l&&R==r) break;
			}
//			if(i%100==0)cerr<<i<<" "<<__cnt<<endl;
			write(sl[r]-sl[l-1]+b); 
			if(i!=q)putchar(' ');
		}
		putchar('\n');
	}
	
	return 0;
}



