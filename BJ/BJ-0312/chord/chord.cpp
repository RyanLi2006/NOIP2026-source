#include<bits/stdc++.h>
using namespace std;

long long a,b,c,m;
bool t;
long long st[100];

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int C,T;
    cin >> C >> T;
    st[0]=1;
    for(int i=1; i<=30; i++){
        st[i]=st[i-1]*2;
    }
    while(T--){
        cin >> a >> b;
        if(a<b)swap(a,b);
        if(a-b==1){
            printf("%lld\n",a*b);
            continue;
        }
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a%b==0){
            printf("%lld\n",a);
            continue;
        }
        for(int i=a/b; i>1; i--){//   a/b
            if((a-i*b)%(i-1)==0){
                a=a+(a-i*b)/(i-1);
                t=true;
                break;
            }
        }
        if(t){
            t=false;
            printf("%lld\n",a);
            continue;
        }
        c=a-b;
        for(int i=30; i>=0; i--){
            if(c+st[i]*(a-b)<b){
                c+=st[i]*(a-b);
            }
        }
        while(c<b)c+=a-b;
        printf("%lld\n",c*(a+c-b)/(a-b));
    }

    return 0;
}
