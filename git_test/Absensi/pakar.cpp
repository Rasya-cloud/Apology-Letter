#include<iostream>
#include<string>
using namespace std;

int main() {
    
    char g1, g2, g3, g4, g5, g6, g7, g8, g9, g10, g11, g12, g13, g14, g15, g16, g17, g18, g19;

    cout<<"PAKAR SISTEM PENYAKIT KELAMIN"<<endl;
    cout<<"jawablah dengan teliti & jujur dengan 'y'(untuk ya) atau 'n'(untuk tidak)"<<endl;
    cout<<endl;

    cout<<"Keluar cairan dari alat kelamin: ";
    cin>>g1;
    cout<<"Nyeri atau panas saat buang air kecil: ";
    cin>>g2;
    cout<<"Nyeri pada alat kelamin: ";
    cin>>g3;
    cout<<"Keputihan tidak normal: ";
    cin>>g4;
    cout<<"Gatal pada area kelamin: ";
    cin>>g5;
    cout<<"Luka pada alat kelamin: ";
    cin>>g6;
    cout<<"Ruam kulit: ";
    cin>>g7;
    cout<<"Demam: ";
    cin>>g8;
    cout<<"Pembengkakan kelenjar getah bening: ";
    cin>>g9;
    cout<<"Kelelahan: ";
    cin>>g10;
    cout<<"Gatal atau kesemutan pada area kelamin: ";
    cin>>g11;
    cout<<"Kutil kelamin: ";
    cin>>g12;
    cout<<"Perdarahan ringan dari kutil: ";
    cin>>g13;
    cout<<"Penurunan berat badan: ";
    cin>>g14;
    cout<<"Diare: ";
    cin>>g15;
    cout<<"Infeksi berulang: ";
    cin>>g16;
    cout<<"Nyeri di selangkangan: ";
    cin>>g17;
    cout<<"Nyeri pada perut bawah: ";
    cin>>g18;
    cout<<"Nyeri saat Berhubungan: ";
    cin>>g19;

    
    if(g1=='y' && g2=='y' && g3=='y' && g4=='y' && g5=='y') {
        cout<<"Kemungkinan Penyakit Gonore(Kencing Nanah)"<<endl;
    }
    if(g6=='y' && g7=='y' && g8=='y' && g9=='y' && g10=='y') {
        cout<<"Kemungkinan Penyakit Sifilis(infeksi kontak seksual)"<<endl;
    } 
    if(g1=='y' && g2=='y' && g3=='y' && g4=='y' && g18=='y') {
        cout<<"Kemungkinan Penyakit Klamidia(infeksi kontak seksual)"<<endl;
    } 
    if(g11=='y' && g6=='y' && g2=='y' && g8=='y' && g9=='y') {
        cout<<"Kemungkinan Penyakit Herpes Genital"<<endl;
    } 
    if(g12=='y' && g5=='y' && g13=='y') {
        cout<<"Kemungkinan Penyakit Human Papillomavirus(HPV)"<<endl;
    } 
    if(g8=='y' && g10=='y' && g14=='y' && g15=='y' && g16=='y') {
        cout<<"Kemungkinan Penyakit Human Immunodeficiency Virus / Acquired Immune Deficiency Syndrome(HIV/AIDS)"<<endl;
    } 
    if(g4=='y' && g11=='y' && g2=='y' && g19=='y') {
        cout<<"Kemungkinan Penyakit Trikomoniasis"<<endl;
    } 
    if(g4=='y' && g11=='y' && g7=='y' && g2=='y') {
        cout<<"Kandidiasi Genital(Infeksi Jamur)"<<endl;
    } 
    if(g6=='y' && g9=='y' && g2=='y') {
        cout<<"Kemungkinan Penyakit Ulkus Mole(chancroid)"<<endl;
    } 
    if(g6=='y' && g9=='y' && g17=='y' && g8=='y') {
        cout<<"Kemungkinan Penyakit Lymphogranuloma Venereum(LGV)"<<endl;
    }
    if


    return 0;
}
    