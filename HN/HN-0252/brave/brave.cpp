#include<bits/stdc++.h>
using namespace std;
const int N=600010;
__int128 T,c,n,q,bj,yj,rj;
struct Node{
    long long a,x;
}s[N];
__int128 read(){
    __int128 x=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x*10+(__int128)(ch-'0'));
        ch=getchar();
    }
    return x*f;
}
void write(__int128 x){
    if(x<0){
        putchar('-');
        x*=-1;
    }
    if(x>9){
        write(x/10);
    }
    putchar((char)(x%10+'0'));
}
int two_l(long long x){
    int l=1,r=n,mid,res=0;
    while(l<=r){
        mid=(l+r)/2;
        if(s[mid].x<x){
            res=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return res;
}
int two_r(long long x){
    int l=1,r=n,mid,res=n+1;
    while(l<=r){
        mid=(l+r)/2;
        if(s[mid].x>x){
            res=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return res;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    c=read();T=read();
    while(T--){
       n=read(),q=read();
       for(int i=1;i<=n;i++){
           s[i].a=read();
       }
       for(int i=1;i<=n;i++){
           s[i].x=read();
       }
       for(int i=1;i<=q;i++){
           bj=read();yj=read();rj=read();
           int l=two_l(yj),r=two_r(yj),way=1;
           while(rj>0){
			   if(l==0&&way==0){
				   break;
			   }putchar(1);
			   if(r==n+1&&way==1){
				   break;
			   }
			   if(s[l].a>bj&&s[r].a>bj){
				   break;
			   }
               if(way==1){
				   rj-=(s[r].x-yj);
				   yj=s[r].x;
                   if(rj<0){
					   break;
				   }
                   if(s[r].a>bj){
                       way=0;
                   }else{
                       bj+=s[r].a;
                       r++;
                   }
               }else{
				   rj-=(yj-s[l].x);
				   yj=s[l].x;
                   if(rj<0){
					   break;
				   }
                   if(s[l].a>bj){
                       way=1;
                   }else{
                       bj+=s[l].a;
                       l--;
                   }
               }
           }
           write(bj);
           putchar(' ');
       }
       putchar('\n');
    }
    


    return 0;
}
