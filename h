from flask import Flask
import random

app = Flask(__name__)
facts_list = ['es el uso excesivo y desadaptativo de dispositivos digitales, afectando al 14 porciento de la población mundial con adicción a internet. ',
              ' La dependencia provoca ansiedad, estrés y depresión, actuando a menudo como un mecanismo de evasión ante problemas subyacentes.',
              'Más del 35 porciento de la población sufre adicción a internet, con un 31 porciento de adultos en EE. UU. que informan estar conectados casi constantemente.',
              'El uso descontrolado provoca fatiga visual, dolores de cabeza, problemas de sueño (por inhibición de melatonina) y sedentarismo.',
              'El 50 porciento de las personas ignora a su entorno para usar el móvil, e incluso un 20 porciento de adultos reconoce esta conducta.']
Moneda_list = ['Cara',
               'Cruz']

@app.route('/')
def home():
        return '<h1>Adicción a la Tecnología</h1><p>Bienvenido a nuestro sitio sobre la adicción a la tecnología.</p><a href="/facts">¡Ver un dato aleatorio!</a>'
        return '<p> Prueba tu suerte lansando una moneda<p><a href="/facts">¡Probar tu suerte!</a>'

@app.route("/facts")
def facts():
    return f'<p>{random.choice(facts_list)}</p>'

@app.route('Moneda')
def Monedas():
          return f'<p>{random.choice(Moneda_list)}</p>'
      

app.run(debug=True)
