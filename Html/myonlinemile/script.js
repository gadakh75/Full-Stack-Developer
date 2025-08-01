function validateRegisterForm() {
    const password = document.getElementById("password").value;
    const confirm = document.getElementById("confirm").value;

    if (password !== confirm) {
        alert("Passwords do not match!");
        return false;
    }

    alert("Registration successful (Dummy)");
    return true;
}

function validateLoginForm() {
    const email = document.getElementById("loginEmail").value;
    const password = document.getElementById("loginPassword").value;

    if (email === "" || password === "") {
        alert("Please enter email and password.");
        return false;
    }

    alert("Login successful (Dummy)");
    return true;
}
let cart = [];
let total = 0;

function addToCart(itemName, price) {
  cart.push({ name: itemName, price: price });
  total += price;
  updateCart();
}

function updateCart() {
  const cartList = document.getElementById("cart-list");
  const totalDisplay = document.getElementById("total");

  cartList.innerHTML = "";
  cart.forEach((item, index) => {
    const li = document.createElement("li");
    li.textContent = `${item.name} - ₹${item.price}`;
    cartList.appendChild(li);
  });

  totalDisplay.textContent = `Total: ₹${total}`;
}

function placeOrder() {
  if (cart.length === 0) {
    alert("Your cart is empty. Add items first!");
    return;
  }

  alert("🎉 Thank you for your order! Your food is on the way!");
  cart = [];
  total = 0;
  updateCart();
}
let cart = [];
let total = 0;

function addToCart(itemName, price) {
  cart.push({ name: itemName, price: price });
  total += price;
  updateCart();
}

function updateCart() {
  const cartList = document.getElementById("cart-list");
  const totalDisplay = document.getElementById("total");

  cartList.innerHTML = "";
  cart.forEach((item) => {
    const li = document.createElement("li");
    li.textContent = `${item.name} - ₹${item.price}`;
    cartList.appendChild(li);
  });

  totalDisplay.textContent = `Total: ₹${total}`;
}

function placeOrder() {
  if (cart.length === 0) {
    alert("Your cart is empty. Add items first!");
    return;
  }

  // Show payment section
  document.getElementById("payment-section").style.display = "block";
}

function completePayment(event) {
  event.preventDefault();

  const paymentMethods = document.getElementsByName("payment");
  let selectedPayment = "";

  for (let method of paymentMethods) {
    if (method.checked) {
      selectedPayment = method.value;
      break;
    }
  }

  alert(`✅ Payment via ${selectedPayment} received!\nThank you for your order.`);

  // Reset everything
  cart = [];
  total = 0;
  updateCart();
  document.getElementById("payment-section").style.display = "none";
}
