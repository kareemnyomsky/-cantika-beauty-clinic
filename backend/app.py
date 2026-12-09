
from flask import Flask, render_template, request

app = Flask(
    __name__,
    template_folder="../frontend/templates",
    static_folder="../frontend/static"
)

# HALAMAN HOME
@app.route("/")
def home():
    return render_template("index.html")


# HALAMAN BOOKING
@app.route("/booking", methods=["GET", "POST"])
def booking():

    if request.method == "POST":

        nama = request.form["nama"]
        telepon = request.form["telepon"]
        treatment = request.form["treatment"]
        tanggal = request.form["tanggal"]

        return render_template(
            "result.html",
            nama=nama,
            telepon=telepon,
            treatment=treatment,
            tanggal=tanggal
        )

    return render_template("booking.html")


if __name__ == "__main__":
    app.run(debug=True)
