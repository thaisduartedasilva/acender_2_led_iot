// C++ code
//
int botao = 9;
int led1 = 8; 
int led2 = 7;

int contador = 0;
int estadoPrimario = HIGH;

void setup (){
  pinMode (led1, OUTPUT);
  pinMode (led2, OUTPUT);
  pinMode (botao, INPUT_PULLUP);
  
  digitalWrite(led1, LOW);
  digitalWrite(led2, LOW);
}

void loop (){
  
int estadoBotao = digitalRead(botao);

  if (estadoPrimario == HIGH && estadoBotao == LOW) {
    
    contador++;

    if (contador > 3) {
      contador = 1;
    }

    if (contador == 1) {
      digitalWrite(led1, HIGH);
      digitalWrite(led2, LOW);
    }
    
    else if (contador == 2) {
      digitalWrite(led1, LOW);
      digitalWrite(led2, HIGH);
    }
    
    else if (contador == 3) {
      digitalWrite(led1, LOW);
      digitalWrite(led2, LOW);
    }

    delay(200); 
  }

  estadoPrimario = estadoBotao;
}