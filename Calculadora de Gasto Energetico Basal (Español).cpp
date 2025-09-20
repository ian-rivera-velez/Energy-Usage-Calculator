#include <iostream>

using namespace std;

int main(){
  //Variables
  int age, activityType; //for activity type, the number that corresponds is explained in the cout statement on line 
  char sex;
  float weight, height, GEB, GET;

  cout << "------ Calculadora de Gasto Energetico Basal (GEB) ------" << endl; //Title

  //Entering sex of user
  cout << "\nFavor de entrar su sexo [F] [M]: ";
  cin >> sex;
  if (!((sex == 'F' || sex == 'f')|| (sex == 'M' || sex == 'm'))){ //in case user puts in something other than m or f
    cout << "Parece que ha entrado un sexo invalido. Favor de volver a correr el programa y entrar F o M.";
    return 0;
  }
  //Entering age
  cout << "\nFavor de entrar su edad: ";
  cin >> age;
  //Entering weight
  cout << "\nFavor de entrar su peso en kilogramos: ";
  cin >> weight;
  //Entering height
  cout << "\nFavor de entrar su estatura en centimetros: ";
  cin >> height;
  //Entering physical activity by user. each category is assigned a number that the user enters
  cout << "\nFinalmente, seleccione la cantidad de actividad fisica diaria que usted toma.\n[1] - Sedentario (Poca o ninguna)\n[2] - Ligeramente Activo (Ejercicio ligero o deportes 1-3 dias a la semana)\n[3] - Moderadamente activo (Ejercicio moderado o deportes 3-5 dias a la semana)\n[4] - Muy Activo (Ejercicio intenso o deportes 6-7 dias a la semana)\n[5] - Extremadamente Activo (Ejercicio muy intenso, trabajo fisico, o entrenamiento dos veces al dia)\n\nFavor de entrar el numero correspondiente: ";
  cin >> activityType;

  //Actual GEB calculation based on formula given in instructions
  if (sex == 'F'){
    GEB = 447.593 + (9.241 * weight) + (3.098 * height) - (4.330 * age);
  } else {
    GEB = 88.362 + (13.397 * weight) + (4.799 * height) - (5.677 * age);
  } 

  //Factor calculation by activity category
  if (activityType == 1){
    GET = GEB * 1.2;
  } else if (activityType == 2){
    GET = GEB * 1.375;
  } else if (activityType == 3){
    GET = GEB * 1.55;
  } else if (activityType == 4){
    GET = GEB * 1.725;
  } else if (activityType == 5) {
    GET = GEB * 1.9;
  } else {
    cout << "\nError: Parece que usted ha entrado un numero invalido para la seccion de actividad fisica. Por lo tanto, el GET va a salir como 0.\nSi desea saber su GET, favor de volver a correr el programa y indique un numero entre 1 y 5 cuando sea preguntado por su cantidad de actividad fisica.";
    GET = 0;
  }

  //show information to user
  cout << "\n\nGracias por sus respuestas.\n----------------------\n\n";
  cout << "Su Gasto Energetico Basal es de " << GEB << " kcal/dia." << endl;
  cout << "Su Gasto Energetico Total (despues de actividad fisica) es de " << GET << " kcal/dia." << endl;
  
  system("pause");

  return 0;
}