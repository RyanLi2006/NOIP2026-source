#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a-b==1||b-a==1){
            long long ans=a*b;
            cout<<ans<<'\n';
            continue;
        }
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(a==1){
            cout<<b<<'\n';
            continue;
        }
        if(b==1){
            cout<<a<<'\n';
            continue;
        }
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        if(b%a==0){
            cout<<b<<'\n';
            continue;
        }
        long long ans=a*b;
        if((c>=1&&c<=3)||(a<=10&&b<=10)){
            for(int i=0;i<=a*b;i++){
                long long a1=a+i,b1=b+i;
                if(ans==min(a,b)) break;
                for(int j=min(a1,b1);j>=1;j--){
                    if(a1%j==0&&b1%j==0){
                        ans=min(ans,((a1*b1)/j));
                        break;
                    }
                }
            }
            cout<<ans<<'\n';
        }else if(c>=4&&c<=9){
            for(int i=0;i<=a*b;i++){
                long long a1=a+i,b1=b+i;
                if(ans==min(a,b)){
                    break;
                }
                for(int j=min(a1,b1);j>=1;j--){
                    if(a1%j==0&&b1%j==0){
                        ans=min(ans,((a1*b1)/j));
                        
                    }
                }
            }
        }else if(c>=10&&c<=12){
            long long ans=a*b;
            cout<<ans<<'\n';
        }else{
            if(a>b){
                long long t;
                t=a;
                a=b;
                b=t;
            }
            long long cha=b-a,flag=1;
            while(b%cha!=0||a%cha!=0){
                b++;
                a++;
                if(a%b==0){
                    cout<<a<<'\n';
                    flag=0;
                    break;
                }
                if(b%a==0){
                    cout<<b<<'\n';
                    flag=0;
                    break;
                }
            }
            if(flag){
                long long ans=(a*b)/cha;
                cout<<ans<<'\n';
            }
        }
    }
    return 0;
}