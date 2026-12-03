#include <iostream>
#include <string>

using namespace std;

float suhu, kelembaban;

string dataSuhu(float suhu){
    if (suhu > 30){
        return "WARNING";
    } else { 
        return "NORMAL";
    }
}  

int main() {
    cout<<"Masukkan nilai suhu : "<<endl;
    cin>>suhu;
    cout<<"Masukkan nilai kelembaban : "<<endl;
    cin>>kelembaban;
    
    cout<<"=========================================="<<endl;
    cout<<"          SENSOR MONITORING SYSTEM        "<<endl;
    cout<<"=========================================="<<endl;

    cout<<"Temperature : "<<suhu<<" C"<<endl;
    cout<<"Humidity : "<<kelembaban<<" %"<<endl;

    cout<<"Sensor Status : "<<  dataSuhu(suhu)  <<endl;
    cout<<"=========================================="<<endl;

}