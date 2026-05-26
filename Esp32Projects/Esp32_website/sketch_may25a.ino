#include <WiFi.h>
#include <WebServer.h>

const char* ssid = "iQOO";
const char* password = "123456789";

WebServer server(80);

String webpage = R"rawliteral(

<!DOCTYPE html>
<html lang="en">

<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">

  <title>ESP32 World</title>

  <style>

    *{
      margin:0;
      padding:0;
      box-sizing:border-box;
      font-family:Arial,sans-serif;
    }

    body{
      background:#0f172a;
      color:white;
      line-height:1.6;
    }

    header{
      background:#111827;
      display:flex;
      justify-content:space-between;
      align-items:center;
      padding:20px 40px;
      flex-wrap:wrap;
    }

    .logo{
      font-size:30px;
      font-weight:bold;
      color:#38bdf8;
    }

    nav a{
      color:white;
      text-decoration:none;
      margin-left:20px;
      font-size:18px;
      transition:0.3s;
    }

    nav a:hover{
      color:#38bdf8;
    }

    .hero{
      min-height:80vh;
      display:flex;
      justify-content:space-around;
      align-items:center;
      padding:50px 20px;
      flex-wrap:wrap;
    }

    .hero-text{
      max-width:500px;
    }

    .hero-text h1{
      font-size:55px;
      margin-bottom:20px;
      color:#38bdf8;
    }

    .hero-text p{
      font-size:22px;
      margin-bottom:30px;
    }

    .btn{
      display:inline-block;
      background:#38bdf8;
      color:black;
      padding:14px 28px;
      border-radius:10px;
      text-decoration:none;
      font-weight:bold;
      transition:0.3s;
    }

    .btn:hover{
      transform:scale(1.05);
    }

    .hero-image img{
      width:320px;
      border-radius:20px;
      margin-top:20px;
      box-shadow:0 0 25px rgba(0,0,0,0.5);
    }

    .features{
      display:grid;
      grid-template-columns:repeat(auto-fit,minmax(250px,1fr));
      gap:25px;
      padding:40px;
    }

    .card{
      background:#1e293b;
      padding:30px;
      border-radius:15px;
      text-align:center;
      transition:0.3s;
    }

    .card:hover{
      transform:translateY(-10px);
    }

    .card h2{
      color:#38bdf8;
      margin-bottom:15px;
    }

    .projects{
      padding:50px 20px;
      text-align:center;
    }

    .projects h1{
      margin-bottom:30px;
      color:#38bdf8;
      font-size:40px;
    }

    .project-grid{
      display:grid;
      grid-template-columns:repeat(auto-fit,minmax(250px,1fr));
      gap:20px;
    }

    .project-card{
      background:#1e293b;
      padding:25px;
      border-radius:15px;
    }

    .project-card h2{
      margin-bottom:15px;
      color:#38bdf8;
    }

    .contact{
      padding:50px 20px;
      max-width:700px;
      margin:auto;
    }

    .contact h1{
      text-align:center;
      margin-bottom:30px;
      color:#38bdf8;
    }

    form{
      display:flex;
      flex-direction:column;
      gap:15px;
    }

    input,textarea{
      padding:15px;
      border:none;
      border-radius:10px;
      font-size:16px;
    }

    button{
      background:#38bdf8;
      border:none;
      padding:15px;
      border-radius:10px;
      font-size:18px;
      cursor:pointer;
      font-weight:bold;
    }

    #message{
      margin-top:20px;
      color:#4ade80;
      text-align:center;
      font-size:20px;
    }

    footer{
      background:#111827;
      text-align:center;
      padding:20px;
      margin-top:40px;
    }

    @media(max-width:768px){

      .hero-text h1{
        font-size:40px;
      }

      header{
        flex-direction:column;
        gap:15px;
      }

      .hero{
        text-align:center;
      }

    }

  </style>

</head>

<body>

<header>

  <div class="logo">
    ESP32 World
  </div>

  <nav>
    <a href="#home">Home</a>
    <a href="#projects">Projects</a>
    <a href="#contact">Contact</a>
  </nav>

</header>

<section class="hero" id="home">

  <div class="hero-text">

    <h1>Welcome to ESP32 World</h1>

    <p>
      Explore IoT, WiFi projects,
      automation and embedded systems
      using ESP32.
    </p>

    <a href="#projects" class="btn">
      Explore Projects
    </a>

  </div>

  <div class="hero-image">

    <img src="https://upload.wikimedia.org/wikipedia/commons/2/2f/ESP32.jpg">

  </div>

</section>

<section class="features">

  <div class="card">
    <h2>WiFi Enabled</h2>
    <p>ESP32 supports high-speed WiFi connectivity.</p>
  </div>

  <div class="card">
    <h2>Bluetooth</h2>
    <p>Integrated BLE and Bluetooth support.</p>
  </div>

  <div class="card">
    <h2>Powerful MCU</h2>
    <p>Dual-core processor for embedded projects.</p>
  </div>

</section>

<section class="projects" id="projects">

  <h1>ESP32 Projects</h1>

  <div class="project-grid">

    <div class="project-card">
      <h2>Home Automation</h2>
      <p>Control appliances from phone using ESP32.</p>
    </div>

    <div class="project-card">
      <h2>Weather Monitor</h2>
      <p>Display sensor data online using WiFi.</p>
    </div>

    <div class="project-card">
      <h2>ESP32 Camera</h2>
      <p>Live video streaming over WiFi network.</p>
    </div>

    <div class="project-card">
      <h2>Smart Door Lock</h2>
      <p>IoT based secure lock system.</p>
    </div>

  </div>

</section>

<section class="contact" id="contact">

  <h1>Contact Us</h1>

  <form id="contactForm">

    <input type="text" placeholder="Your Name" required>

    <input type="email" placeholder="Your Email" required>

    <textarea rows="5" placeholder="Your Message" required></textarea>

    <button type="submit">
      Send Message
    </button>

  </form>

  <div id="message"></div>

</section>

<footer>
  Hosted on ESP32
</footer>

<script>

  const form = document.getElementById('contactForm');

  const message = document.getElementById('message');

  form.addEventListener('submit', function(e){

    e.preventDefault();

    message.innerHTML = "Message Sent Successfully!";

    form.reset();

  });

</script>

</body>
</html>

)rawliteral";

void handleRoot() {

  server.send(200, "text/html", webpage);

}

void setup() {

  Serial.begin(115200);

  WiFi.begin(ssid, password);

  Serial.print("Connecting to WiFi");

  while (WiFi.status() != WL_CONNECTED) {

    delay(500);
    Serial.print(".");

  }

  Serial.println("");
  Serial.println("Connected!");

  Serial.print("IP Address: ");
  Serial.println(WiFi.localIP());

  server.on("/", handleRoot);

  server.begin();

  Serial.println("Web server started");

}

void loop() {

  server.handleClient();

}