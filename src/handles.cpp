#include "configs.hpp"


void handleRoot() {
  String html = R"rawliteral(
  <!DOCTYPE html>
  <html lang="pt-br">
  <head>
    <meta charset="UTF-8">
    <title>Controle da Bomba</title>
    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <style>
      body {
        font-family: Arial, Helvetica, sans-serif;
        background: #f2f4f7;
        display: flex;
        justify-content: center;
        align-items: center;
        height: 100vh;
        margin: 0;
      }

      .card {
        background: #ffffff;
        padding: 30px;
        border-radius: 12px;
        box-shadow: 0 10px 25px rgba(0,0,0,0.1);
        text-align: center;
        width: 300px;
      }

      h1 {
        margin-bottom: 25px;
        font-size: 22px;
        color: #333;
      }

      .btn {
        width: 100%;
        padding: 15px;
        margin: 10px 0;
        font-size: 18px;
        border: none;
        border-radius: 8px;
        cursor: pointer;
        transition: all 0.2s ease;
        color: #fff;
      }

      .btn-on {
        background-color: #2ecc71;
      }

      .btn-off {
        background-color: #e74c3c;
      }

      .btn.active {
        box-shadow: 0 0 0 3px rgba(0,0,0,0.2) inset;
        transform: scale(0.98);
        opacity: 0.9;
      }

      .status {
        margin-top: 20px;
        font-size: 16px;
        font-weight: bold;
      }

      .status.on {
        color: #2ecc71;
      }

      .status.off {
        color: #e74c3c;
      }
    </style>
  </head>

  <body>
    <div class="card">
      <h1>Controle da Bomba</h1>

      <button id="btnOn" class="btn btn-on" onclick="ligar()">Ligar</button>
      <button id="btnOff" class="btn btn-off" onclick="desligar()">Desligar</button>

      <div id="status" class="status off">Status: DESLIGADA</div>
    </div>

    <script>
      function ligar() {
        fetch('/on')
          .then(() => {
            document.getElementById('btnOn').classList.add('active');
            document.getElementById('btnOff').classList.remove('active');
            document.getElementById('status').textContent = 'Status: LIGADA';
            document.getElementById('status').className = 'status on';
          });
      }

      function desligar() {
        fetch('/off')
          .then(() => {
            document.getElementById('btnOff').classList.add('active');
            document.getElementById('btnOn').classList.remove('active');
            document.getElementById('status').textContent = 'Status: DESLIGADA';
            document.getElementById('status').className = 'status off';
          });
      }
    </script>
  </body>
  </html>
  )rawliteral";
  server.send(200, "text/html", html);
}

void handleOn() {
  digitalWrite(LED_PIN, HIGH);
  ledState = true;
  server.send(200, "text/plain", "LED ON");
}

void handleOff() {
  digitalWrite(LED_PIN, LOW);
  ledState = false;
  server.send(200, "text/plain", "LED OFF");
}