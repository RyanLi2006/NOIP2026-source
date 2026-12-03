#include <iostream>
#include <algorithm>

using i64=long long;
constexpr int N=500'010;

int testcase,T;
int n,q;
int b,y;
i64 r;
// int x[N];
struct Node{
    int a,x;
}m[N];

int bs(int y){
    int l=1,r=n;
    int ans=-1;
    while(l<=r){
        int mid=l+r>>1;
        if(m[mid].x<=y){
            r=mid-1;
            ans=mid;
        }else l=mid+1;
    }
    return ans;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::cin>>testcase>>T;
    while(T--){
        std::cin>>n>>q;
        for(int i=1;i<=n;i++) std::cin>>m[i].a;
        for(int i=1;i<=n;i++) std::cin>>m[i].x;
        std::sort(m+1,m+n+1,[](const Node &a,const Node &b){
            return a.x<b.x;
        });
        for(int i=1;i<=q;i++){
            std::cin>>b>>y>>r;
            int p=bs(y);
            // int p=std::lower_bound(x+1,x+n+1,y)-x-1;
            // if(m[p].x!=y) p--;
            // std::cout<<"------"<<p<<"\n";

            int cur=y;// dang qian zuo biao
            int right=p,left=p-1;
            for(;;){
                if(right<=n+1) break;
                if(r<=0) break;
                if(m[right].x-cur<=r){
                    r-=m[right].x-cur;
                    if(b>=m[right].a) b+=m[right].a;
                    else break;
                    right++;
                }
            }
            for(;;){
                if(left<=0) break;
                if(r<=0) break;
                if(cur-m[left].x<=r){
                    r-=cur-m[left].x;
                    if(b>=m[left].a) b+=m[left].a;
                    else break;
                    left--;
                }
            }
            std::cout<<b<<" ";
        }
        std::cout<<"\n";
    }
    return 0;
}
// g++ -std=c++14 -O2 -Wall -Wextra -pedantic -o brave brave.cpp
// ./brave.exe