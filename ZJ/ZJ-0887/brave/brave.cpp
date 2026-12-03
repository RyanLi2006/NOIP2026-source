#include<bits/stdc++.h>
#define U(a,b,c) for(int a=b;a<=c;a++)
#define D(a,b,c) for(int a=b;a>=c;a--)
#define int long long
using namespace std;
const int N=5e5+10;
int a[N],x[N],pre[N],lst[N];
int readint(){
    int x=0,k=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') k=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*k;
}
void writeint(int x){
    if(x<0) putchar('-'),x=-x;
    if(x>9) writeint(x/10);
    putchar(x%10+'0');
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    int sid=readint(),T=readint();
    while(T--){
        int n=readint(),q=readint();
        U(i,1,n) a[i]=readint();
        U(i,1,n) x[i]=readint();
        x[0]=-0x3f3f3f3f3f3f3f; x[n+1]=0x3f3f3f3f3f3f3f;
        a[0]=a[n+1]=0;
        lst[0]=-0x3f3f3f3f3f3f3f;
        U(i,1,n) pre[i]=pre[i-1]+a[i],lst[i]=max(lst[i-1],a[i]-pre[i-1]);
        pre[0]=0; pre[n+1]=pre[n];
        while(q--){
            int damage=readint(),pos=readint(),times=readint();
            if(sid==15||sid==16||sid==17){
                int l=1,r=n,ans=0;
                while(l<=r){
                    int mid=l+r>>1;
                    if(x[mid]-pos<=times&&lst[mid]<=damage) l=mid+1,ans=mid;
                    else r=mid-1;
                }
                writeint(damage+pre[ans]);
                putchar(' ');
                continue;
            }
            int l=0,r=n+1;
            while(l<=r){
                int mid=l+r>>1;
                if(x[mid]<pos) l=mid+1;
                else r=mid-1;
            }
            int op=0,tmp=0;
            while(times>=0){
//				if((sid==10||sid==11||sid==12)&&damage>=30) break;
            	if(tmp==2){
					times=0;
					break;
				} 
                if(op==0){
                    if(times<x[r+1]-pos) break;
                    if(a[r+1]<=damage) times-=x[r+1]-pos,pos=x[r+1],damage+=a[r+1],pos=x[r+1],r++,tmp=0;
                    else times-=x[r+1]-pos,pos=x[r+1],op=1,tmp++;
                }else{
                    if(times<pos-x[l-1]) break;
                    if(a[l-1]<=damage) times-=pos-x[l-1],pos=x[l-1],damage+=a[l-1],pos=x[l-1],l--,tmp=0;
                    else times-=pos-x[l-1],pos=x[l-1],op=0,tmp++;
                }
            }
//            if(damage<30){
//            	writeint(damage);
//            	putchar(' ');
//            	continue;
//			}
//            if(sid==10||sid==11||sid==12){
//            	if(tmp==0){
//            		int L=r+1,R=n+1;
//    				while(L<R){
//    					int mid=L+R>>1;
//    					if(x[mid]-pos<=times) L=mid+1;
//    					else R=mid;
//					}
//					cout<<1<<" "<<pre[L-1]-pre[r]<<endl;
//					damage+=pre[L-1]-pre[r];
//				}else{
//					int L=1,R=l;
//    				while(L<R){
//    					int mid=L+R>>1;
//    					if(pos-x[mid]<=times) R=mid;
//    					else L=mid+1;
//    					cout<<times<<" "<<pos<<" "<<x[mid]<<endl;
//					}
//					cout<<2<<" "<<pre[l-1]-pre[R-1]<<endl;
//					damage+=pre[l-1]-pre[R-1];
//				}
//			}
            writeint(damage);
            putchar(' ');
        }
        putchar('\n');
    }
}