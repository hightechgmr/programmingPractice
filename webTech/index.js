let button = document.querySelector("button");
let area = document.querySelector("span");

button.addEventListener("click", function () {
  window.alert("Button Clicked");
});

area.addEventListener("mouseenter", function() {
    window.alert("Welcome");
})